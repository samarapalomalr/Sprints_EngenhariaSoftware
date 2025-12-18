#include "unit_tests.h"
#include "../../src/Model.h"
#include "../../src/System.h"
#include "../../src/Flow.h"
#include "../../src/ExponentialFlow.h"
#include <cassert>

void only_one_system() {
    Model model(1, "model_1");
    System s1(1, "q1", 0);
    model.add(&s1);
  
    assert(model.get_systems().size() == 1);
    assert(model.get_systems()[0] == &s1);
  }
  
  void only_one_flow() {
    Model model(1, "model_1");
    ExponentialFlow f1(1, "f1");
    model.add(&f1);
  
    assert(model.get_flows().size() == 1);
    assert(model.get_flows()[0] == &f1);
  }
  
  void flow_with_source_without_target() {
    Model model(1, "use_case_3");
    System s1(1, "q1", 0);
    ExponentialFlow f1(1, "f1");
    model.add(&s1);
    model.add(&f1);
    f1.set_source(&s1);
  
    assert(model.get_flows()[0]->get_source() == &s1);
    assert(f1.get_source() == &s1);
  }
  
  void flow_without_source_with_target() {
    Model model(1, "use_case_3");
    System s1(1, "q1", 0);
    ExponentialFlow f1(1, "f1");
    model.add(&s1);
    model.add(&f1);
    f1.set_target(&s1);
  
    assert(model.get_flows()[0]->get_target() == &s1);
    assert(f1.get_target() == &s1);
  }
  
  void flow_with_source_with_target() {
    Model model(1, "use_case_3");
    System s1(1, "q1", 0);
    System s2(2, "q2", 0);
    ExponentialFlow f1(1, "f1");
    model.add(&s1);
    model.add(&s2);
    model.add(&f1);
    f1.set_source(&s1);
    f1.set_target(&s2);
  
    assert(model.get_flows()[0]->get_source() == &s1);
    assert(f1.get_source() == &s1);
    assert(model.get_flows()[0]->get_target() == &s2);
    assert(f1.get_target() == &s2);
  }
  
  void two_flows_with_same_source() {
    Model model(1, "use_case_3");
    System s1(1, "q1", 0);
    ExponentialFlow f1(1, "f1");
    ExponentialFlow f2(2, "f2");
    model.add(&s1);
    model.add(&f1);
    model.add(&f2);
    f1.set_source(&s1);
    f2.set_source(&s1);
  
    assert(model.get_flows()[0]->get_source() == &s1);
    assert(f1.get_source() == &s1);
    assert(model.get_flows()[1]->get_source() == &s1);
    assert(f2.get_source() == &s1);
  }
  
  void two_flows_with_same_target() {
    Model model(1, "use_case_3");
    System s1(1, "q1", 0);
    ExponentialFlow f1(1, "f1");
    ExponentialFlow f2(2, "f2");
    model.add(&s1);
    model.add(&f1);
    model.add(&f2);
    f1.set_target(&s1);
    f2.set_target(&s1);
  
    assert(model.get_flows()[0]->get_target() == &s1);
    assert(f1.get_target() == &s1);
    assert(model.get_flows()[1]->get_target() == &s1);
    assert(f2.get_target() == &s1);
  }
  
  void various_systems_and_flows() {
    Model model(1, "use_case_8");
    System s1(1, "q1", 0);
    System s2(2, "q2", 0);
    System s3(3, "q3", 0);
    ExponentialFlow f1(1, "f1");
    ExponentialFlow f2(2, "f2");
    ExponentialFlow f3(3, "f3");
  
    model.add(&s1);
    model.add(&s2);
    model.add(&s3);
    model.add(&f1);
    model.add(&f2);
    model.add(&f3);
  
    f1.set_target(&s1);
  
    f2.set_source(&s2);
    f2.set_target(&s1);
  
    f3.set_source(&s1);
    f3.set_target(&s3);
  
    assert(model.get_systems().size() == 3);
    assert(model.get_systems()[0] == &s1);
    assert(model.get_systems()[1] == &s2);
    assert(model.get_systems()[2] == &s3);
  
    assert(model.get_flows().size() == 3);
    assert(model.get_flows()[0] == &f1);
    assert(model.get_flows()[1] == &f2);
    assert(model.get_flows()[2] == &f3);
  }
  
  void cyclic_model() {
    Model model(1, "use_case_9");
    System s1(1, "q1", 0);
    System s2(2, "q2", 0);
    System s3(3, "q3", 0);
    ExponentialFlow f1(1, "f1");
    ExponentialFlow f2(2, "f2");
    ExponentialFlow f3(3, "f3");
  
    model.add(&s1);
    model.add(&s2);
    model.add(&s3);
    model.add(&f1);
    model.add(&f2);
    model.add(&f3);
  
    f1.set_source(&s1);
    f1.set_target(&s2);
  
    f2.set_source(&s2);
    f2.set_target(&s3);
  
    f3.set_source(&s3);
    f3.set_target(&s1);
  
    assert(model.get_systems().size() == 3);
    assert(model.get_systems()[0] == &s1);
    assert(model.get_systems()[1] == &s2);
    assert(model.get_systems()[2] == &s3);
  
    assert(model.get_flows().size() == 3);
    assert(model.get_flows()[0] == &f1);
    assert(model.get_flows()[1] == &f2);
    assert(model.get_flows()[2] == &f3);
  
    assert(f1.get_source() == &s1);
    assert(f1.get_target() == &s2);
    assert(f2.get_source() == &s2);
    assert(f2.get_target() == &s3);
    assert(f3.get_source() == &s3);
  }
  
  void two_flows_one_system() {
    Model model(1, "use_case_9");
    System s1(1, "q1", 0);
    ExponentialFlow f1(1, "f1");
    ExponentialFlow f2(2, "f2");
  
    model.add(&s1);
    model.add(&f1);
    model.add(&f2);
  
    f1.set_target(&s1);
    f2.set_source(&s1);
  }
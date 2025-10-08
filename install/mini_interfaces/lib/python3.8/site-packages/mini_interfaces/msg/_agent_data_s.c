// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from mini_interfaces:msg/AgentData.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "mini_interfaces/msg/detail/agent_data__struct.h"
#include "mini_interfaces/msg/detail/agent_data__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool mini_interfaces__msg__agent_data__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[42];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("mini_interfaces.msg._agent_data.AgentData", full_classname_dest, 41) == 0);
  }
  mini_interfaces__msg__AgentData * ros_message = _ros_message;
  {  // action0
    PyObject * field = PyObject_GetAttrString(_pymsg, "action0");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action0 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action1
    PyObject * field = PyObject_GetAttrString(_pymsg, "action1");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action1 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action2
    PyObject * field = PyObject_GetAttrString(_pymsg, "action2");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action2 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action3
    PyObject * field = PyObject_GetAttrString(_pymsg, "action3");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action3 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action4
    PyObject * field = PyObject_GetAttrString(_pymsg, "action4");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action4 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action5
    PyObject * field = PyObject_GetAttrString(_pymsg, "action5");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action5 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action6
    PyObject * field = PyObject_GetAttrString(_pymsg, "action6");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action6 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action7
    PyObject * field = PyObject_GetAttrString(_pymsg, "action7");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action7 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action8
    PyObject * field = PyObject_GetAttrString(_pymsg, "action8");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action8 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action9
    PyObject * field = PyObject_GetAttrString(_pymsg, "action9");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action9 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action10
    PyObject * field = PyObject_GetAttrString(_pymsg, "action10");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action10 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action11
    PyObject * field = PyObject_GetAttrString(_pymsg, "action11");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action11 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action12
    PyObject * field = PyObject_GetAttrString(_pymsg, "action12");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action12 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // action13
    PyObject * field = PyObject_GetAttrString(_pymsg, "action13");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->action13 = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * mini_interfaces__msg__agent_data__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of AgentData */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("mini_interfaces.msg._agent_data");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "AgentData");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  mini_interfaces__msg__AgentData * ros_message = (mini_interfaces__msg__AgentData *)raw_ros_message;
  {  // action0
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action0", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action1
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action1);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action1", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action2
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action2);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action2", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action3
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action3);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action3", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action4
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action4);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action4", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action5
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action5);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action5", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action6
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action6);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action6", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action7
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action7);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action7", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action8
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action8);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action8", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action9
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action9);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action9", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action10
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action10);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action10", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action11
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action11);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action11", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action12
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action12);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action12", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // action13
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->action13);
    {
      int rc = PyObject_SetAttrString(_pymessage, "action13", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

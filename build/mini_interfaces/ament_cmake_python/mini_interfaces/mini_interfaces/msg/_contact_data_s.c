// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from mini_interfaces:msg/ContactData.idl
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
#include "mini_interfaces/msg/detail/contact_data__struct.h"
#include "mini_interfaces/msg/detail/contact_data__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool mini_interfaces__msg__contact_data__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[46];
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
    assert(strncmp("mini_interfaces.msg._contact_data.ContactData", full_classname_dest, 45) == 0);
  }
  mini_interfaces__msg__ContactData * ros_message = _ros_message;
  {  // fl
    PyObject * field = PyObject_GetAttrString(_pymsg, "fl");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->fl = (Py_True == field);
    Py_DECREF(field);
  }
  {  // fr
    PyObject * field = PyObject_GetAttrString(_pymsg, "fr");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->fr = (Py_True == field);
    Py_DECREF(field);
  }
  {  // bl
    PyObject * field = PyObject_GetAttrString(_pymsg, "bl");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->bl = (Py_True == field);
    Py_DECREF(field);
  }
  {  // br
    PyObject * field = PyObject_GetAttrString(_pymsg, "br");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->br = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * mini_interfaces__msg__contact_data__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ContactData */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("mini_interfaces.msg._contact_data");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ContactData");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  mini_interfaces__msg__ContactData * ros_message = (mini_interfaces__msg__ContactData *)raw_ros_message;
  {  // fl
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->fl ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fl", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // fr
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->fr ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fr", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // bl
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->bl ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "bl", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // br
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->br ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "br", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from mini_interfaces:msg/JointAngles.idl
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
#include "mini_interfaces/msg/detail/joint_angles__struct.h"
#include "mini_interfaces/msg/detail/joint_angles__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool mini_interfaces__msg__joint_angles__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("mini_interfaces.msg._joint_angles.JointAngles", full_classname_dest, 45) == 0);
  }
  mini_interfaces__msg__JointAngles * ros_message = _ros_message;
  {  // fls
    PyObject * field = PyObject_GetAttrString(_pymsg, "fls");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->fls = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // fle
    PyObject * field = PyObject_GetAttrString(_pymsg, "fle");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->fle = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // flw
    PyObject * field = PyObject_GetAttrString(_pymsg, "flw");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->flw = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // frs
    PyObject * field = PyObject_GetAttrString(_pymsg, "frs");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->frs = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // fre
    PyObject * field = PyObject_GetAttrString(_pymsg, "fre");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->fre = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // frw
    PyObject * field = PyObject_GetAttrString(_pymsg, "frw");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->frw = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // bls
    PyObject * field = PyObject_GetAttrString(_pymsg, "bls");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->bls = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // ble
    PyObject * field = PyObject_GetAttrString(_pymsg, "ble");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->ble = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // blw
    PyObject * field = PyObject_GetAttrString(_pymsg, "blw");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->blw = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // brs
    PyObject * field = PyObject_GetAttrString(_pymsg, "brs");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->brs = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // bre
    PyObject * field = PyObject_GetAttrString(_pymsg, "bre");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->bre = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // brw
    PyObject * field = PyObject_GetAttrString(_pymsg, "brw");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->brw = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // step_or_view
    PyObject * field = PyObject_GetAttrString(_pymsg, "step_or_view");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->step_or_view = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * mini_interfaces__msg__joint_angles__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of JointAngles */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("mini_interfaces.msg._joint_angles");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "JointAngles");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  mini_interfaces__msg__JointAngles * ros_message = (mini_interfaces__msg__JointAngles *)raw_ros_message;
  {  // fls
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->fls);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fls", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // fle
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->fle);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fle", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // flw
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->flw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "flw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // frs
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->frs);
    {
      int rc = PyObject_SetAttrString(_pymessage, "frs", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // fre
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->fre);
    {
      int rc = PyObject_SetAttrString(_pymessage, "fre", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // frw
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->frw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "frw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // bls
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->bls);
    {
      int rc = PyObject_SetAttrString(_pymessage, "bls", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ble
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->ble);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ble", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // blw
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->blw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "blw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // brs
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->brs);
    {
      int rc = PyObject_SetAttrString(_pymessage, "brs", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // bre
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->bre);
    {
      int rc = PyObject_SetAttrString(_pymessage, "bre", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // brw
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->brw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "brw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // step_or_view
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->step_or_view ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "step_or_view", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

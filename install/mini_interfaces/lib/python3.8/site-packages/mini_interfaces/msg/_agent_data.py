# generated from rosidl_generator_py/resource/_idl.py.em
# with input from mini_interfaces:msg/AgentData.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_AgentData(type):
    """Metaclass of message 'AgentData'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('mini_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'mini_interfaces.msg.AgentData')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__agent_data
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__agent_data
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__agent_data
            cls._TYPE_SUPPORT = module.type_support_msg__msg__agent_data
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__agent_data

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class AgentData(metaclass=Metaclass_AgentData):
    """Message class 'AgentData'."""

    __slots__ = [
        '_action0',
        '_action1',
        '_action2',
        '_action3',
        '_action4',
        '_action5',
        '_action6',
        '_action7',
        '_action8',
        '_action9',
        '_action10',
        '_action11',
        '_action12',
        '_action13',
    ]

    _fields_and_field_types = {
        'action0': 'float',
        'action1': 'float',
        'action2': 'float',
        'action3': 'float',
        'action4': 'float',
        'action5': 'float',
        'action6': 'float',
        'action7': 'float',
        'action8': 'float',
        'action9': 'float',
        'action10': 'float',
        'action11': 'float',
        'action12': 'float',
        'action13': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.action0 = kwargs.get('action0', float())
        self.action1 = kwargs.get('action1', float())
        self.action2 = kwargs.get('action2', float())
        self.action3 = kwargs.get('action3', float())
        self.action4 = kwargs.get('action4', float())
        self.action5 = kwargs.get('action5', float())
        self.action6 = kwargs.get('action6', float())
        self.action7 = kwargs.get('action7', float())
        self.action8 = kwargs.get('action8', float())
        self.action9 = kwargs.get('action9', float())
        self.action10 = kwargs.get('action10', float())
        self.action11 = kwargs.get('action11', float())
        self.action12 = kwargs.get('action12', float())
        self.action13 = kwargs.get('action13', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.action0 != other.action0:
            return False
        if self.action1 != other.action1:
            return False
        if self.action2 != other.action2:
            return False
        if self.action3 != other.action3:
            return False
        if self.action4 != other.action4:
            return False
        if self.action5 != other.action5:
            return False
        if self.action6 != other.action6:
            return False
        if self.action7 != other.action7:
            return False
        if self.action8 != other.action8:
            return False
        if self.action9 != other.action9:
            return False
        if self.action10 != other.action10:
            return False
        if self.action11 != other.action11:
            return False
        if self.action12 != other.action12:
            return False
        if self.action13 != other.action13:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def action0(self):
        """Message field 'action0'."""
        return self._action0

    @action0.setter
    def action0(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action0' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action0' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action0 = value

    @builtins.property
    def action1(self):
        """Message field 'action1'."""
        return self._action1

    @action1.setter
    def action1(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action1' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action1' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action1 = value

    @builtins.property
    def action2(self):
        """Message field 'action2'."""
        return self._action2

    @action2.setter
    def action2(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action2' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action2' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action2 = value

    @builtins.property
    def action3(self):
        """Message field 'action3'."""
        return self._action3

    @action3.setter
    def action3(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action3' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action3' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action3 = value

    @builtins.property
    def action4(self):
        """Message field 'action4'."""
        return self._action4

    @action4.setter
    def action4(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action4' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action4' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action4 = value

    @builtins.property
    def action5(self):
        """Message field 'action5'."""
        return self._action5

    @action5.setter
    def action5(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action5' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action5' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action5 = value

    @builtins.property
    def action6(self):
        """Message field 'action6'."""
        return self._action6

    @action6.setter
    def action6(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action6' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action6' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action6 = value

    @builtins.property
    def action7(self):
        """Message field 'action7'."""
        return self._action7

    @action7.setter
    def action7(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action7' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action7' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action7 = value

    @builtins.property
    def action8(self):
        """Message field 'action8'."""
        return self._action8

    @action8.setter
    def action8(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action8' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action8' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action8 = value

    @builtins.property
    def action9(self):
        """Message field 'action9'."""
        return self._action9

    @action9.setter
    def action9(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action9' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action9' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action9 = value

    @builtins.property
    def action10(self):
        """Message field 'action10'."""
        return self._action10

    @action10.setter
    def action10(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action10' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action10' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action10 = value

    @builtins.property
    def action11(self):
        """Message field 'action11'."""
        return self._action11

    @action11.setter
    def action11(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action11' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action11' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action11 = value

    @builtins.property
    def action12(self):
        """Message field 'action12'."""
        return self._action12

    @action12.setter
    def action12(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action12' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action12' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action12 = value

    @builtins.property
    def action13(self):
        """Message field 'action13'."""
        return self._action13

    @action13.setter
    def action13(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'action13' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'action13' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._action13 = value

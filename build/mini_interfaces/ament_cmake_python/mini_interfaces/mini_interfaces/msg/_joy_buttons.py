# generated from rosidl_generator_py/resource/_idl.py.em
# with input from mini_interfaces:msg/JoyButtons.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_JoyButtons(type):
    """Metaclass of message 'JoyButtons'."""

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
                'mini_interfaces.msg.JoyButtons')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__joy_buttons
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__joy_buttons
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__joy_buttons
            cls._TYPE_SUPPORT = module.type_support_msg__msg__joy_buttons
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__joy_buttons

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class JoyButtons(metaclass=Metaclass_JoyButtons):
    """Message class 'JoyButtons'."""

    __slots__ = [
        '_updown',
        '_leftright',
        '_left_bump',
        '_right_bump',
    ]

    _fields_and_field_types = {
        'updown': 'int8',
        'leftright': 'int8',
        'left_bump': 'int8',
        'right_bump': 'int8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.updown = kwargs.get('updown', int())
        self.leftright = kwargs.get('leftright', int())
        self.left_bump = kwargs.get('left_bump', int())
        self.right_bump = kwargs.get('right_bump', int())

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
        if self.updown != other.updown:
            return False
        if self.leftright != other.leftright:
            return False
        if self.left_bump != other.left_bump:
            return False
        if self.right_bump != other.right_bump:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def updown(self):
        """Message field 'updown'."""
        return self._updown

    @updown.setter
    def updown(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'updown' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'updown' field must be an integer in [-128, 127]"
        self._updown = value

    @builtins.property
    def leftright(self):
        """Message field 'leftright'."""
        return self._leftright

    @leftright.setter
    def leftright(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'leftright' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'leftright' field must be an integer in [-128, 127]"
        self._leftright = value

    @builtins.property
    def left_bump(self):
        """Message field 'left_bump'."""
        return self._left_bump

    @left_bump.setter
    def left_bump(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'left_bump' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'left_bump' field must be an integer in [-128, 127]"
        self._left_bump = value

    @builtins.property
    def right_bump(self):
        """Message field 'right_bump'."""
        return self._right_bump

    @right_bump.setter
    def right_bump(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'right_bump' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'right_bump' field must be an integer in [-128, 127]"
        self._right_bump = value

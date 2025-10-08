# generated from rosidl_generator_py/resource/_idl.py.em
# with input from mini_interfaces:msg/MiniCmd.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MiniCmd(type):
    """Metaclass of message 'MiniCmd'."""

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
                'mini_interfaces.msg.MiniCmd')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__mini_cmd
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__mini_cmd
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__mini_cmd
            cls._TYPE_SUPPORT = module.type_support_msg__msg__mini_cmd
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__mini_cmd

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class MiniCmd(metaclass=Metaclass_MiniCmd):
    """Message class 'MiniCmd'."""

    __slots__ = [
        '_motion',
        '_movement',
        '_x_velocity',
        '_y_velocity',
        '_rate',
        '_roll',
        '_pitch',
        '_yaw',
        '_z',
        '_faster',
        '_slower',
    ]

    _fields_and_field_types = {
        'motion': 'string',
        'movement': 'string',
        'x_velocity': 'float',
        'y_velocity': 'float',
        'rate': 'float',
        'roll': 'float',
        'pitch': 'float',
        'yaw': 'float',
        'z': 'float',
        'faster': 'float',
        'slower': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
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
        self.motion = kwargs.get('motion', str())
        self.movement = kwargs.get('movement', str())
        self.x_velocity = kwargs.get('x_velocity', float())
        self.y_velocity = kwargs.get('y_velocity', float())
        self.rate = kwargs.get('rate', float())
        self.roll = kwargs.get('roll', float())
        self.pitch = kwargs.get('pitch', float())
        self.yaw = kwargs.get('yaw', float())
        self.z = kwargs.get('z', float())
        self.faster = kwargs.get('faster', float())
        self.slower = kwargs.get('slower', float())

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
        if self.motion != other.motion:
            return False
        if self.movement != other.movement:
            return False
        if self.x_velocity != other.x_velocity:
            return False
        if self.y_velocity != other.y_velocity:
            return False
        if self.rate != other.rate:
            return False
        if self.roll != other.roll:
            return False
        if self.pitch != other.pitch:
            return False
        if self.yaw != other.yaw:
            return False
        if self.z != other.z:
            return False
        if self.faster != other.faster:
            return False
        if self.slower != other.slower:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def motion(self):
        """Message field 'motion'."""
        return self._motion

    @motion.setter
    def motion(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'motion' field must be of type 'str'"
        self._motion = value

    @builtins.property
    def movement(self):
        """Message field 'movement'."""
        return self._movement

    @movement.setter
    def movement(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'movement' field must be of type 'str'"
        self._movement = value

    @builtins.property
    def x_velocity(self):
        """Message field 'x_velocity'."""
        return self._x_velocity

    @x_velocity.setter
    def x_velocity(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'x_velocity' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'x_velocity' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._x_velocity = value

    @builtins.property
    def y_velocity(self):
        """Message field 'y_velocity'."""
        return self._y_velocity

    @y_velocity.setter
    def y_velocity(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'y_velocity' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'y_velocity' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._y_velocity = value

    @builtins.property
    def rate(self):
        """Message field 'rate'."""
        return self._rate

    @rate.setter
    def rate(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'rate' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'rate' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._rate = value

    @builtins.property
    def roll(self):
        """Message field 'roll'."""
        return self._roll

    @roll.setter
    def roll(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'roll' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'roll' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._roll = value

    @builtins.property
    def pitch(self):
        """Message field 'pitch'."""
        return self._pitch

    @pitch.setter
    def pitch(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'pitch' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'pitch' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._pitch = value

    @builtins.property
    def yaw(self):
        """Message field 'yaw'."""
        return self._yaw

    @yaw.setter
    def yaw(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'yaw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'yaw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._yaw = value

    @builtins.property
    def z(self):
        """Message field 'z'."""
        return self._z

    @z.setter
    def z(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'z' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'z' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._z = value

    @builtins.property
    def faster(self):
        """Message field 'faster'."""
        return self._faster

    @faster.setter
    def faster(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'faster' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'faster' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._faster = value

    @builtins.property
    def slower(self):
        """Message field 'slower'."""
        return self._slower

    @slower.setter
    def slower(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'slower' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'slower' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._slower = value

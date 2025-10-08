# generated from rosidl_generator_py/resource/_idl.py.em
# with input from mini_interfaces:msg/JointAngles.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_JointAngles(type):
    """Metaclass of message 'JointAngles'."""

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
                'mini_interfaces.msg.JointAngles')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__joint_angles
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__joint_angles
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__joint_angles
            cls._TYPE_SUPPORT = module.type_support_msg__msg__joint_angles
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__joint_angles

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class JointAngles(metaclass=Metaclass_JointAngles):
    """Message class 'JointAngles'."""

    __slots__ = [
        '_fls',
        '_fle',
        '_flw',
        '_frs',
        '_fre',
        '_frw',
        '_bls',
        '_ble',
        '_blw',
        '_brs',
        '_bre',
        '_brw',
        '_step_or_view',
    ]

    _fields_and_field_types = {
        'fls': 'float',
        'fle': 'float',
        'flw': 'float',
        'frs': 'float',
        'fre': 'float',
        'frw': 'float',
        'bls': 'float',
        'ble': 'float',
        'blw': 'float',
        'brs': 'float',
        'bre': 'float',
        'brw': 'float',
        'step_or_view': 'boolean',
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
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.fls = kwargs.get('fls', float())
        self.fle = kwargs.get('fle', float())
        self.flw = kwargs.get('flw', float())
        self.frs = kwargs.get('frs', float())
        self.fre = kwargs.get('fre', float())
        self.frw = kwargs.get('frw', float())
        self.bls = kwargs.get('bls', float())
        self.ble = kwargs.get('ble', float())
        self.blw = kwargs.get('blw', float())
        self.brs = kwargs.get('brs', float())
        self.bre = kwargs.get('bre', float())
        self.brw = kwargs.get('brw', float())
        self.step_or_view = kwargs.get('step_or_view', bool())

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
        if self.fls != other.fls:
            return False
        if self.fle != other.fle:
            return False
        if self.flw != other.flw:
            return False
        if self.frs != other.frs:
            return False
        if self.fre != other.fre:
            return False
        if self.frw != other.frw:
            return False
        if self.bls != other.bls:
            return False
        if self.ble != other.ble:
            return False
        if self.blw != other.blw:
            return False
        if self.brs != other.brs:
            return False
        if self.bre != other.bre:
            return False
        if self.brw != other.brw:
            return False
        if self.step_or_view != other.step_or_view:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def fls(self):
        """Message field 'fls'."""
        return self._fls

    @fls.setter
    def fls(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'fls' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'fls' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._fls = value

    @builtins.property
    def fle(self):
        """Message field 'fle'."""
        return self._fle

    @fle.setter
    def fle(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'fle' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'fle' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._fle = value

    @builtins.property
    def flw(self):
        """Message field 'flw'."""
        return self._flw

    @flw.setter
    def flw(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'flw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'flw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._flw = value

    @builtins.property
    def frs(self):
        """Message field 'frs'."""
        return self._frs

    @frs.setter
    def frs(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'frs' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'frs' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._frs = value

    @builtins.property
    def fre(self):
        """Message field 'fre'."""
        return self._fre

    @fre.setter
    def fre(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'fre' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'fre' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._fre = value

    @builtins.property
    def frw(self):
        """Message field 'frw'."""
        return self._frw

    @frw.setter
    def frw(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'frw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'frw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._frw = value

    @builtins.property
    def bls(self):
        """Message field 'bls'."""
        return self._bls

    @bls.setter
    def bls(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'bls' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'bls' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._bls = value

    @builtins.property
    def ble(self):
        """Message field 'ble'."""
        return self._ble

    @ble.setter
    def ble(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'ble' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'ble' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._ble = value

    @builtins.property
    def blw(self):
        """Message field 'blw'."""
        return self._blw

    @blw.setter
    def blw(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'blw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'blw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._blw = value

    @builtins.property
    def brs(self):
        """Message field 'brs'."""
        return self._brs

    @brs.setter
    def brs(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'brs' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'brs' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._brs = value

    @builtins.property
    def bre(self):
        """Message field 'bre'."""
        return self._bre

    @bre.setter
    def bre(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'bre' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'bre' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._bre = value

    @builtins.property
    def brw(self):
        """Message field 'brw'."""
        return self._brw

    @brw.setter
    def brw(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'brw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'brw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._brw = value

    @builtins.property
    def step_or_view(self):
        """Message field 'step_or_view'."""
        return self._step_or_view

    @step_or_view.setter
    def step_or_view(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'step_or_view' field must be of type 'bool'"
        self._step_or_view = value

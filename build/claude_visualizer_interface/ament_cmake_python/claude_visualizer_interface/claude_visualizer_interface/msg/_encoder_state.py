# generated from rosidl_generator_py/resource/_idl.py.em
# with input from claude_visualizer_interface:msg/EncoderState.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_EncoderState(type):
    """Metaclass of message 'EncoderState'."""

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
            module = import_type_support('claude_visualizer_interface')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'claude_visualizer_interface.msg.EncoderState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__encoder_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__encoder_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__encoder_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__encoder_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__encoder_state

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class EncoderState(metaclass=Metaclass_EncoderState):
    """Message class 'EncoderState'."""

    __slots__ = [
        '_header',
        '_position',
        '_velocity',
        '_acceleration',
        '_pos_variance',
        '_vel_variance',
        '_acc_variance',
        '_raw_ticks',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'position': 'double',
        'velocity': 'double',
        'acceleration': 'double',
        'pos_variance': 'double',
        'vel_variance': 'double',
        'acc_variance': 'double',
        'raw_ticks': 'int32',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.position = kwargs.get('position', float())
        self.velocity = kwargs.get('velocity', float())
        self.acceleration = kwargs.get('acceleration', float())
        self.pos_variance = kwargs.get('pos_variance', float())
        self.vel_variance = kwargs.get('vel_variance', float())
        self.acc_variance = kwargs.get('acc_variance', float())
        self.raw_ticks = kwargs.get('raw_ticks', int())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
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
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.position != other.position:
            return False
        if self.velocity != other.velocity:
            return False
        if self.acceleration != other.acceleration:
            return False
        if self.pos_variance != other.pos_variance:
            return False
        if self.vel_variance != other.vel_variance:
            return False
        if self.acc_variance != other.acc_variance:
            return False
        if self.raw_ticks != other.raw_ticks:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if self._check_fields:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def position(self):
        """Message field 'position'."""
        return self._position

    @position.setter
    def position(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'position' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'position' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._position = value

    @builtins.property
    def velocity(self):
        """Message field 'velocity'."""
        return self._velocity

    @velocity.setter
    def velocity(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'velocity' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'velocity' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._velocity = value

    @builtins.property
    def acceleration(self):
        """Message field 'acceleration'."""
        return self._acceleration

    @acceleration.setter
    def acceleration(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'acceleration' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'acceleration' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._acceleration = value

    @builtins.property
    def pos_variance(self):
        """Message field 'pos_variance'."""
        return self._pos_variance

    @pos_variance.setter
    def pos_variance(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'pos_variance' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'pos_variance' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._pos_variance = value

    @builtins.property
    def vel_variance(self):
        """Message field 'vel_variance'."""
        return self._vel_variance

    @vel_variance.setter
    def vel_variance(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'vel_variance' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_variance' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_variance = value

    @builtins.property
    def acc_variance(self):
        """Message field 'acc_variance'."""
        return self._acc_variance

    @acc_variance.setter
    def acc_variance(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'acc_variance' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'acc_variance' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._acc_variance = value

    @builtins.property
    def raw_ticks(self):
        """Message field 'raw_ticks'."""
        return self._raw_ticks

    @raw_ticks.setter
    def raw_ticks(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'raw_ticks' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'raw_ticks' field must be an integer in [-2147483648, 2147483647]"
        self._raw_ticks = value

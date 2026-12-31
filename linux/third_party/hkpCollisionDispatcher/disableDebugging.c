// hkpCollisionDispatcher::disableDebugging()  Linux 0x11fdef0

/* hkpCollisionDispatcher::disableDebugging() */

void __thiscall hkpCollisionDispatcher::disableDebugging(hkpCollisionDispatcher *this)

{
  long *plVar1;
  undefined8 *in_FS_OFFSET;
  
  if (*(long *)(this + 0x2938) != 0) {
    plVar1 = (long *)*in_FS_OFFSET;
    (**(code **)(**(long **)(*plVar1 + 0x60) + 0x18))
              (*(long **)(*plVar1 + 0x60),*(long *)(this + 0x2938),0xe5b);
    (**(code **)(**(long **)(*plVar1 + 0x60) + 0x18))
              (*(long **)(*plVar1 + 0x60),*(undefined8 *)(this + 0x2940),0xe5b);
    (**(code **)(**(long **)(*plVar1 + 0x60) + 0x18))
              (*(long **)(*plVar1 + 0x60),*(undefined8 *)(this + 0x2948),0xe5b);
    (**(code **)(**(long **)(*plVar1 + 0x60) + 0x18))
              (*(long **)(*plVar1 + 0x60),*(undefined8 *)(this + 0x2950),0xe5b);
    *(undefined8 *)(this + 0x2938) = 0;
    *(undefined8 *)(this + 0x2940) = 0;
    *(undefined8 *)(this + 0x2948) = 0;
    *(undefined8 *)(this + 0x2950) = 0;
  }
  return;
}


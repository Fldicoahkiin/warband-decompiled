// hkCapsuleTriangleAgent3::cleanup(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&)  Linux 0x11f80a0

/* hkCapsuleTriangleAgent3::cleanup(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&) */

long hkCapsuleTriangleAgent3::cleanup
               (hkpAgentEntry *param_1,void *param_2,hkpContactMgr *param_3,
               hkpConstraintOwner *param_4)

{
  if (*(short *)param_2 != -1) {
    (**(code **)(*(long *)param_3 + 0x38))(param_3,*(short *)param_2,param_4);
    *(undefined2 *)param_2 = 0xffff;
  }
  if (*(short *)((long)param_2 + 2) != -1) {
    (**(code **)(*(long *)param_3 + 0x38))(param_3,*(short *)((long)param_2 + 2),param_4);
    *(undefined2 *)((long)param_2 + 2) = 0xffff;
  }
  if (*(short *)((long)param_2 + 4) != -1) {
    (**(code **)(*(long *)param_3 + 0x38))(param_3,*(short *)((long)param_2 + 4),param_4);
    *(undefined2 *)((long)param_2 + 4) = 0xffff;
  }
  return (long)param_2 + 0x20;
}


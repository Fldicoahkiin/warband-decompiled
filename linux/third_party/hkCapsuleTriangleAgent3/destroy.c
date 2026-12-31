// hkCapsuleTriangleAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&, hkpCollisionDispatcher*)  Linux 0x11f81c0

/* hkCapsuleTriangleAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&,
   hkpCollisionDispatcher*) */

long hkCapsuleTriangleAgent3::destroy
               (hkpAgentEntry *param_1,void *param_2,hkpContactMgr *param_3,
               hkpConstraintOwner *param_4,hkpCollisionDispatcher *param_5)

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


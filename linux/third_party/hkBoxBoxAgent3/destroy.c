// hkBoxBoxAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&, hkpCollisionDispatcher*)  Linux 0x11e8db0

/* hkBoxBoxAgent3::destroy(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&,
   hkpCollisionDispatcher*) */

long hkBoxBoxAgent3::destroy
               (hkpAgentEntry *param_1,void *param_2,hkpContactMgr *param_3,
               hkpConstraintOwner *param_4,hkpCollisionDispatcher *param_5)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = 0;
  pvVar2 = param_2;
  if (*(char *)((long)param_2 + 0x21) != '\0') {
    do {
      if (*(short *)((long)pvVar2 + 2) != -1) {
        (**(code **)(*(long *)param_3 + 0x38))(param_3,*(short *)((long)pvVar2 + 2),param_4);
      }
      iVar1 = iVar1 + 1;
      pvVar2 = (void *)((long)pvVar2 + 4);
    } while (iVar1 < (int)(uint)*(byte *)((long)param_2 + 0x21));
  }
  *(undefined1 *)((long)param_2 + 0x21) = 0;
  param_1[2] = (hkpAgentEntry)0x0;
  return (long)param_2 + 0x40;
}


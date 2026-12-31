// hkpBvTreeAgent::LinearCastAabbCastCollector::addHit(unsigned int)  Linux 0x11efb80

/* hkpBvTreeAgent::LinearCastAabbCastCollector::addHit(unsigned int) */

void __thiscall
hkpBvTreeAgent::LinearCastAabbCastCollector::addHit(LinearCastAabbCastCollector *this,uint param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  long *plVar5;
  long in_FS_OFFSET;
  undefined1 auVar6 [16];
  long local_248;
  uint local_240;
  undefined8 local_238;
  long local_230;
  undefined1 local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  plVar5 = (long *)(**(code **)(*(long *)**(undefined8 **)(this + 0x28) + 0x80))();
  plVar2 = *(long **)(*(long *)(this + 0x30) + 0x18);
  if (plVar2 != (long *)0x0) {
    cVar4 = (**(code **)(*plVar2 + 0x38))
                      (plVar2,*(long *)(this + 0x30),*(undefined8 *)(this + 0x20),
                       *(undefined8 *)(this + 0x28),plVar5,param_1);
    if (cVar4 != '\0') {
      local_248 = (**(code **)(*plVar5 + 0x30))(plVar5,param_1,local_228);
      local_230 = *(long *)(this + 0x28);
      local_238 = *(undefined8 *)(local_230 + 0x10);
      lVar3 = **(long **)(this + 0x30);
      local_240 = param_1;
      (**(code **)(lVar3 + 0xc60 +
                  (ulong)*(byte *)((ulong)*(byte *)(local_248 + 0xc) + 0x2b0 +
                                  lVar3 + (ulong)*(byte *)(**(long **)(this + 0x20) + 0xc) * 0x23) *
                  0x28))(*(long **)(this + 0x20),&local_248,*(long **)(this + 0x30),
                         *(undefined8 *)(this + 0x38),*(undefined8 *)(this + 0x40));
      uVar1 = *(undefined4 *)(*(long *)(this + 0x38) + 8);
      auVar6._4_4_ = uVar1;
      auVar6._0_4_ = uVar1;
      auVar6._8_4_ = uVar1;
      auVar6._12_4_ = uVar1;
      auVar6 = minps(auVar6,*(undefined1 (*) [16])(this + 0x10));
      *(undefined1 (*) [16])(this + 0x10) = auVar6;
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


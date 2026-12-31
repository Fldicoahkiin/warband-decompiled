// rglManifold_body::write(rglIO_Stream&) const  Linux 0xe45950

/* rglManifold_body::write(rglIO_Stream&) const */

void __thiscall rglManifold_body::write(rglManifold_body *this,rglIO_Stream *param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long in_FS_OFFSET;
  int local_38;
  int local_34;
  long local_30;
  
  lVar6 = 0;
  iVar5 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = (int)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 4);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_38);
  if (0 < local_38) {
    do {
      lVar4 = lVar6 + *(long *)(this + 0x50);
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x10;
      plVar1 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar4);
      plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,lVar4 + 4);
      (**(code **)(*plVar1 + 0x60))(plVar1,lVar4 + 8);
    } while (iVar5 < local_38);
  }
  local_34 = (int)(*(long *)(this + 0x88) - *(long *)(this + 0x80) >> 5);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_34);
  if (0 < local_34) {
    lVar6 = *(long *)(this + 0x80);
    lVar4 = 0;
    iVar5 = 0;
    do {
      iVar3 = 0;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar6 + lVar4);
      (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + *(long *)(this + 0x80) + 4);
      (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar4 + *(long *)(this + 0x80) + 8);
      lVar6 = *(long *)(this + 0x80);
      lVar2 = lVar6 + lVar4;
      if (0 < *(int *)(lVar2 + 8)) {
        do {
          lVar6 = (long)iVar3;
          iVar3 = iVar3 + 1;
          (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar2 + 0xc + lVar6 * 4);
          lVar6 = *(long *)(this + 0x80);
          lVar2 = lVar6 + lVar4;
        } while (iVar3 < *(int *)(lVar2 + 8));
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x20;
    } while (iVar5 < local_34);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


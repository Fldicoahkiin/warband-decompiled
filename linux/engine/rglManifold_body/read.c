// rglManifold_body::read(rglIO_Stream&)  Linux 0xe47640

/* rglManifold_body::read(rglIO_Stream&) */

void __thiscall rglManifold_body::read(rglManifold_body *this,rglIO_Stream *param_1)

{
  code *pcVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long in_FS_OFFSET;
  undefined8 uVar10;
  undefined8 in_XMM1_Qa;
  int local_38;
  int local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_38);
  uVar2 = (ulong)local_38;
  uVar5 = *(long *)(this + 0x58) - *(long *)(this + 0x50) >> 4;
  if (uVar5 < uVar2) {
    std::vector<rglVec3,std::allocator<rglVec3>>::_M_default_append
              ((vector<rglVec3,std::allocator<rglVec3>> *)(this + 0x50),uVar2 - uVar5);
    uVar2 = (ulong)local_38;
  }
  else if (uVar2 < uVar5) {
    *(ulong *)(this + 0x58) = *(long *)(this + 0x50) + uVar2 * 0x10;
  }
  uVar5 = *(long *)(this + 0x70) - *(long *)(this + 0x68) >> 4;
  if (uVar5 < uVar2) {
    std::vector<rglVec3,std::allocator<rglVec3>>::_M_default_append
              ((vector<rglVec3,std::allocator<rglVec3>> *)(this + 0x68),uVar2 - uVar5);
  }
  else if (uVar2 < uVar5) {
    *(ulong *)(this + 0x70) = uVar2 * 0x10 + *(long *)(this + 0x68);
  }
  if (0 < local_38) {
    lVar7 = *(long *)(this + 0x68);
    lVar8 = 0;
    iVar9 = 0;
    do {
      lVar7 = lVar7 + lVar8;
      iVar9 = iVar9 + 1;
      plVar3 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar7);
      plVar3 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,lVar7 + 4);
      (**(code **)(*plVar3 + 0xb0))(plVar3,lVar7 + 8);
      lVar7 = *(long *)(this + 0x68);
      lVar4 = *(long *)(this + 0x50);
      uVar10 = *(undefined8 *)(lVar7 + 8 + lVar8);
      *(undefined8 *)(lVar4 + lVar8) = *(undefined8 *)(lVar7 + lVar8);
      *(undefined8 *)(lVar4 + 8 + lVar8) = uVar10;
      lVar8 = lVar8 + 0x10;
    } while (iVar9 < local_38);
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_34);
  uVar5 = (ulong)local_34;
  uVar2 = *(long *)(this + 0x88) - *(long *)(this + 0x80) >> 5;
  if (uVar2 < uVar5) {
    std::vector<rglBm_face,std::allocator<rglBm_face>>::_M_default_append
              ((vector<rglBm_face,std::allocator<rglBm_face>> *)(this + 0x80),uVar5 - uVar2);
  }
  else if (uVar5 < uVar2) {
    *(ulong *)(this + 0x88) = *(long *)(this + 0x80) + uVar5 * 0x20;
  }
  if (0 < local_34) {
    lVar7 = *(long *)(this + 0x80);
    lVar8 = 0;
    iVar9 = 0;
    do {
      iVar6 = 0;
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar7 + lVar8);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar8 + *(long *)(this + 0x80) + 4);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar8 + *(long *)(this + 0x80) + 8);
      lVar7 = *(long *)(this + 0x80);
      lVar4 = lVar7 + lVar8;
      if (0 < *(int *)(lVar4 + 8)) {
        do {
          lVar7 = (long)iVar6;
          iVar6 = iVar6 + 1;
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar4 + 0xc + lVar7 * 4);
          lVar7 = *(long *)(this + 0x80);
          lVar4 = lVar7 + lVar8;
        } while (iVar6 < *(int *)(lVar4 + 8));
      }
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 0x20;
    } while (iVar9 < local_34);
  }
  pcVar1 = *(code **)(*(long *)this + 0x78);
  if (pcVar1 == rglBody_part::refresh_min_max) {
    uVar10 = (**(code **)(*(long *)this + 0x68))(this);
    *(undefined8 *)(this + 0x30) = uVar10;
    *(undefined8 *)(this + 0x38) = in_XMM1_Qa;
    uVar10 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar10;
    *(undefined8 *)(this + 0x48) = in_XMM1_Qa;
  }
  else {
    (*pcVar1)(this);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// rglManifold_body::read(rglIO_Stream&)  Linux 0xe47640

/* rglManifold_body::read(rglIO_Stream&) */

void rglManifold_body::read(rglIO_Stream *param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  int iVar7;
  long *in_RSI;
  long lVar8;
  long lVar9;
  int iVar10;
  long in_FS_OFFSET;
  undefined8 uVar11;
  undefined8 in_XMM1_Qa;
  int local_38;
  int local_34;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*in_RSI + 0x88))();
  uVar4 = (ulong)local_38;
  uVar6 = *(long *)(param_1 + 0x58) - *(long *)(param_1 + 0x50) >> 4;
  if (uVar6 < uVar4) {
    std::vector<rglVec3,std::allocator<rglVec3>>::_M_default_append
              ((vector<rglVec3,std::allocator<rglVec3>> *)(param_1 + 0x50),uVar4 - uVar6);
  }
  else if (uVar4 < uVar6) {
    *(ulong *)(param_1 + 0x58) = *(long *)(param_1 + 0x50) + uVar4 * 0x10;
  }
  uVar4 = (ulong)local_38;
  uVar6 = *(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68) >> 4;
  if (uVar6 < uVar4) {
    std::vector<rglVec3,std::allocator<rglVec3>>::_M_default_append
              ((vector<rglVec3,std::allocator<rglVec3>> *)(param_1 + 0x68),uVar4 - uVar6);
  }
  else if (uVar4 < uVar6) {
    *(ulong *)(param_1 + 0x70) = uVar4 * 0x10 + *(long *)(param_1 + 0x68);
  }
  if (0 < local_38) {
    lVar9 = *(long *)(param_1 + 0x68);
    lVar8 = 0;
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 1;
      plVar5 = (long *)(**(code **)(*in_RSI + 0xb0))();
      plVar5 = (long *)(**(code **)(*plVar5 + 0xb0))(plVar5,lVar9 + lVar8 + 4);
      (**(code **)(*plVar5 + 0xb0))(plVar5,lVar9 + lVar8 + 8);
      lVar9 = *(long *)(param_1 + 0x68);
      lVar2 = *(long *)(param_1 + 0x50);
      uVar11 = *(undefined8 *)(lVar9 + 8 + lVar8);
      *(undefined8 *)(lVar2 + lVar8) = *(undefined8 *)(lVar9 + lVar8);
      *(undefined8 *)(lVar2 + 8 + lVar8) = uVar11;
      lVar8 = lVar8 + 0x10;
    } while (iVar10 < local_38);
  }
  (**(code **)(*in_RSI + 0x88))();
  uVar6 = (ulong)local_34;
  uVar4 = *(long *)(param_1 + 0x88) - *(long *)(param_1 + 0x80) >> 5;
  if (uVar4 < uVar6) {
    std::vector<rglBm_face,std::allocator<rglBm_face>>::_M_default_append
              ((vector<rglBm_face,std::allocator<rglBm_face>> *)(param_1 + 0x80),uVar6 - uVar4);
  }
  else if (uVar6 < uVar4) {
    *(ulong *)(param_1 + 0x88) = *(long *)(param_1 + 0x80) + uVar6 * 0x20;
  }
  if (0 < local_34) {
    lVar9 = 0;
    iVar10 = 0;
    do {
      iVar7 = 0;
      (**(code **)(*in_RSI + 0x88))();
      (**(code **)(*in_RSI + 0x88))();
      (**(code **)(*in_RSI + 0x88))();
      if (0 < *(int *)(*(long *)(param_1 + 0x80) + lVar9 + 8)) {
        do {
          iVar7 = iVar7 + 1;
          (**(code **)(*in_RSI + 0x88))();
        } while (iVar7 < *(int *)(*(long *)(param_1 + 0x80) + lVar9 + 8));
      }
      iVar10 = iVar10 + 1;
      lVar9 = lVar9 + 0x20;
    } while (iVar10 < local_34);
  }
  pcVar3 = *(code **)(*(long *)param_1 + 0x78);
  if (pcVar3 == rglBody_part::refresh_min_max) {
    uVar11 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
    *(undefined8 *)(param_1 + 0x30) = uVar11;
    *(undefined8 *)(param_1 + 0x38) = in_XMM1_Qa;
    uVar11 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
    *(undefined8 *)(param_1 + 0x40) = uVar11;
    *(undefined8 *)(param_1 + 0x48) = in_XMM1_Qa;
  }
  else {
    (*pcVar3)(param_1);
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


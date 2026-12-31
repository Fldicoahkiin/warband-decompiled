// rglManifold_body::copy() const  Linux 0xe45ae0

/* rglManifold_body::copy() const */

long * rglManifold_body::copy(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  void *pvVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long in_RDI;
  int iVar12;
  long lVar13;
  int iVar14;
  long in_FS_OFFSET;
  long in_XMM1_Qa;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  plVar6 = ::operator_new(0x60);
  lVar13 = *(long *)(in_RDI + 0x88);
  lVar3 = *(long *)(in_RDI + 0x80);
  *(undefined4 *)(plVar6 + 1) = 0xffffffff;
  *(undefined4 *)((long)plVar6 + 0xc) = 8;
  *(undefined4 *)(plVar6 + 2) = 0xffffffff;
  *(undefined4 *)((long)plVar6 + 0x14) = 100000000;
  *(undefined4 *)(plVar6 + 3) = 100000000;
  *(undefined4 *)((long)plVar6 + 0x1c) = 0xfa0a1f00;
  *(undefined4 *)(plVar6 + 4) = 0xfa0a1f00;
  *(undefined4 *)(plVar6 + 6) = 0;
  iVar12 = (int)(lVar13 - lVar3 >> 5);
  *(int *)(plVar6 + 0xb) = iVar12;
  *(undefined4 *)((long)plVar6 + 0x34) = 0;
  *(undefined4 *)(plVar6 + 7) = 0;
  *(undefined4 *)(plVar6 + 8) = 0;
  *(undefined4 *)((long)plVar6 + 0x44) = 0;
  *(undefined4 *)(plVar6 + 9) = 0;
  plVar6[5] = 0;
  *plVar6 = (long)&PTR__rglComposite_body_0141cd10;
  plVar6[10] = 0;
  if (0xfe0000000000000 < (ulong)(long)iVar12) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  lVar13 = 0;
  iVar14 = 0;
  pvVar7 = operator_new__((long)iVar12 << 3);
  plVar6[10] = (long)pvVar7;
  if (0 < (int)plVar6[0xb]) {
    do {
      puVar8 = ::operator_new(0x128);
      lVar3 = plVar6[10];
      *(undefined4 *)((long)puVar8 + 0x14) = 100000000;
      *(undefined4 *)(puVar8 + 3) = 100000000;
      *(undefined4 *)((long)puVar8 + 0x1c) = 0xfa0a1f00;
      *(undefined4 *)(puVar8 + 4) = 0xfa0a1f00;
      puVar8[5] = 0;
      *(undefined4 *)(puVar8 + 1) = 0xffffffff;
      *(undefined4 *)((long)puVar8 + 0xc) = 8;
      *(undefined4 *)(puVar8 + 6) = 0;
      *(undefined4 *)((long)puVar8 + 0x34) = 0;
      *(undefined4 *)(puVar8 + 7) = 0;
      *(undefined4 *)(puVar8 + 8) = 0;
      *(undefined4 *)((long)puVar8 + 0x44) = 0;
      *(undefined4 *)(puVar8 + 9) = 0;
      *puVar8 = &PTR__rglQuad_01419ad8;
      *(undefined4 *)(puVar8 + 2) = 0xffffffff;
      *(undefined4 *)(puVar8 + 0x24) = 0;
      *(undefined4 *)((long)puVar8 + 0x124) = 0xffffffff;
      *(undefined8 **)(lVar3 + lVar13) = puVar8;
      lVar3 = plVar6[10];
      lVar11 = lVar13 * 4 + *(long *)(in_RDI + 0x80);
      lVar4 = *(long *)(lVar13 + lVar3);
      uVar1 = *(undefined4 *)(lVar11 + 0x1c);
      uVar2 = *(undefined4 *)(lVar11 + 4);
      *(long **)(lVar4 + 0x28) = plVar6;
      lVar11 = lVar13 * 4 + *(long *)(in_RDI + 0x80);
      *(undefined4 *)(lVar4 + 8) = uVar1;
      *(undefined4 *)(lVar4 + 0xc) = uVar2;
      lVar3 = *(long *)(lVar13 + lVar3);
      iVar12 = *(int *)(lVar11 + 8);
      *(int *)(lVar3 + 0x120) = iVar12;
      if (0 < iVar12) {
        lVar4 = *(long *)(in_RDI + 0x50);
        lVar9 = 0;
        do {
          lVar10 = (long)*(int *)(lVar11 + 0xc + lVar9) * 0x10;
          uVar5 = *(undefined8 *)(lVar4 + 8 + lVar10);
          *(undefined8 *)(lVar3 + 0x90 + lVar9 * 4) = *(undefined8 *)(lVar4 + lVar10);
          *(undefined8 *)(lVar3 + 0x98 + lVar9 * 4) = uVar5;
          lVar9 = lVar9 + 4;
        } while ((ulong)(iVar12 - 1) * 4 + 4 != lVar9);
      }
      iVar14 = iVar14 + 1;
      lVar13 = lVar13 + 8;
    } while (iVar14 < (int)plVar6[0xb]);
  }
  lVar13 = *plVar6;
  local_78 = 0x3f800000;
  local_74 = 0;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0x3f800000;
  local_60 = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0x3f800000;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  if (*(code **)(lVar13 + 0x48) == rglComposite_body::set_frame) {
    if (0 < (int)plVar6[0xb]) {
      lVar13 = 0;
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        puVar8 = (undefined8 *)(plVar6[10] + lVar13);
        lVar13 = lVar13 + 8;
        (**(code **)(*(long *)*puVar8 + 0x48))((long *)*puVar8,&local_78);
      } while (iVar12 < (int)plVar6[0xb]);
      lVar13 = *plVar6;
    }
    if (*(code **)(lVar13 + 0x78) == rglBody_part::refresh_min_max) {
      lVar13 = (**(code **)(lVar13 + 0x68))();
      plVar6[6] = lVar13;
      plVar6[7] = in_XMM1_Qa;
      lVar13 = (**(code **)(*plVar6 + 0x70))(plVar6);
      plVar6[8] = lVar13;
      plVar6[9] = in_XMM1_Qa;
    }
    else {
      (**(code **)(lVar13 + 0x78))(plVar6);
    }
  }
  else {
    (**(code **)(lVar13 + 0x48))(plVar6,&local_78);
  }
  if (*(code **)(*plVar6 + 0x50) == rglComposite_body::set_entity_id) {
    lVar13 = 0;
    iVar12 = 0;
    if (0 < (int)plVar6[0xb]) {
      do {
        iVar12 = iVar12 + 1;
        puVar8 = (undefined8 *)(plVar6[10] + lVar13);
        lVar13 = lVar13 + 8;
        (**(code **)(*(long *)*puVar8 + 0x50))((long *)*puVar8,in_RDI + 0x10);
      } while (iVar12 < (int)plVar6[0xb]);
    }
  }
  else {
    (**(code **)(*plVar6 + 0x50))(plVar6,in_RDI + 0x10);
  }
  lVar13 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)((long)plVar6 + 0xc) = *(undefined4 *)(in_RDI + 0xc);
  if (local_30 != lVar13) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar6;
}


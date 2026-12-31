// operator<<(rglIO_Stream&, rglMesh const&)  Linux 0xe462b0

/* TEMPNAMEPLACEHOLDERVALUE(rglIO_Stream&, rglMesh const&) */

rglIO_Stream * operator<<(rglIO_Stream *param_1,rglMesh *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  long *plVar3;
  long *plVar4;
  float *pfVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ushort *puVar11;
  long in_FS_OFFSET;
  int local_74;
  long local_70;
  long local_68;
  int *local_60;
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = *(uint *)(param_2 + 0x158);
  if (rgl_HLSL_mode != 0) {
    local_58 = *(uint *)(param_2 + 0x158) | 0x10000;
  }
  local_58 = local_58 | 0x20000;
  (**(code **)(*(long *)param_1 + 0x18))(param_1,param_2 + 8);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_58);
  if (*(int *)(param_2 + 0xcc) < 2) {
    (**(code **)(*(long *)param_1 + 0x18))(param_1,*(long *)(param_2 + 0x150) + 8);
  }
  else {
    (**(code **)(*(long *)param_1 + 0x18))(param_1,param_2 + 0xb8);
  }
  lVar8 = 0;
  iVar7 = 0;
  local_54 = (int)(*(long *)(param_2 + 0x1f0) - *(long *)(param_2 + 0x1e8) >> 3) * -0x55555555;
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_54);
  if (0 < local_54) {
    do {
      lVar6 = lVar8 + *(long *)(param_2 + 0x1e8);
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 0x18;
      plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar6);
      plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,lVar6 + 4);
      (**(code **)(*plVar3 + 0x60))(plVar3,lVar6 + 8);
    } while (iVar7 < local_54);
  }
  local_50 = (int)(*(long *)(param_2 + 0x208) - *(long *)(param_2 + 0x200) >> 5);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_50);
  if (0 < local_50) {
    local_70 = 0;
    local_74 = 0;
    do {
      lVar8 = local_70 + *(long *)(param_2 + 0x200);
      lVar6 = 0;
      iVar7 = 0;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar8);
      local_44 = (uint)(*(long *)(lVar8 + 0x10) - *(long *)(lVar8 + 8) >> 3);
      (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_44);
      if (0 < (int)local_44) {
        do {
          lVar10 = lVar6 + *(long *)(lVar8 + 8);
          iVar7 = iVar7 + 1;
          lVar6 = lVar6 + 8;
          (**(code **)(*(long *)param_1 + 0x30))(param_1,lVar10);
          (**(code **)(*(long *)param_1 + 0x60))(param_1,lVar10 + 4);
        } while (iVar7 < (int)local_44);
      }
      local_74 = local_74 + 1;
      local_70 = local_70 + 0x20;
    } while (local_74 < local_50);
  }
  (**(code **)(*(long *)param_1 + 0x30))(param_1,param_2 + 0x270);
  if (0 < *(int *)(param_2 + 0x270)) {
    local_68 = 0;
    local_70 = 0;
    local_74 = 0;
    do {
      lVar8 = 0;
      iVar7 = 0;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,local_70 + *(long *)(param_2 + 0x268));
      plVar3 = (long *)(local_68 + *(long *)(param_2 + 0x260));
      local_48 = (int)(plVar3[1] - *plVar3 >> 2) * -0x55555555;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_48);
      if (0 < local_48) {
        do {
          lVar6 = lVar8 + *plVar3;
          iVar7 = iVar7 + 1;
          lVar8 = lVar8 + 0xc;
          plVar4 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar6);
          plVar4 = (long *)(**(code **)(*plVar4 + 0x60))(plVar4,lVar6 + 4);
          (**(code **)(*plVar4 + 0x60))(plVar4,lVar6 + 8);
        } while (iVar7 < local_48);
      }
      local_44 = (int)(plVar3[4] - plVar3[3] >> 2) * -0x55555555;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_44);
      if (0 < (int)local_44) {
        lVar8 = 0;
        iVar7 = 0;
        do {
          lVar6 = lVar8 + plVar3[3];
          iVar7 = iVar7 + 1;
          lVar8 = lVar8 + 0xc;
          plVar4 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar6);
          plVar4 = (long *)(**(code **)(*plVar4 + 0x60))(plVar4,lVar6 + 4);
          (**(code **)(*plVar4 + 0x60))(plVar4,lVar6 + 8);
        } while (iVar7 < (int)local_44);
      }
      local_74 = local_74 + 1;
      local_70 = local_70 + 4;
      local_68 = local_68 + 0x30;
    } while (local_74 < *(int *)(param_2 + 0x270));
  }
  local_60 = &local_48;
  local_4c = (int)(*(long *)(param_2 + 0x1c0) - *(long *)(param_2 + 0x1b8) >> 3) * 0x38e38e39;
  (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_4c);
  if (0 < local_4c) {
    lVar8 = 0;
    iVar7 = 0;
    do {
      while( true ) {
        local_44 = (uint)*(ushort *)(*(long *)(param_2 + 0x1b8) + 0x38 + lVar8);
        (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_44);
        (**(code **)(*(long *)param_1 + 0x38))(param_1,lVar8 + *(long *)(param_2 + 0x1b8) + 0x3c);
        lVar6 = lVar8 + *(long *)(param_2 + 0x1b8);
        plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar6);
        plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,lVar6 + 4);
        (**(code **)(*plVar3 + 0x60))(plVar3,lVar6 + 8);
        if ((local_58 & 0x10000) == 0) break;
        lVar6 = lVar8 + *(long *)(param_2 + 0x1b8);
        iVar9 = 2;
        plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar6 + 0xc);
        plVar3 = (long *)(**(code **)(*plVar3 + 0x60))(plVar3,lVar6 + 0x10);
        (**(code **)(*plVar3 + 0x60))(plVar3,lVar6 + 0x14);
        pfVar5 = (float *)(lVar8 + *(long *)(param_2 + 0x1b8));
        local_44 = CONCAT31(local_44._1_3_,
                            (pfVar5[4] * *pfVar5 - pfVar5[3] * pfVar5[1]) * pfVar5[8] +
                            (pfVar5[2] * pfVar5[3] - pfVar5[5] * *pfVar5) * pfVar5[7] +
                            (pfVar5[1] * pfVar5[5] - pfVar5[4] * pfVar5[2]) * pfVar5[6] < 0.0);
        (**(code **)(*(long *)param_1 + 0x58))(param_1,&local_44);
        if ((local_58 & 0x20000) == 0) goto LAB_00e466a9;
LAB_00e46831:
        lVar6 = lVar8 + *(long *)(param_2 + 0x1b8);
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0x48;
        plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar6 + 0x30);
        (**(code **)(*plVar3 + 0x60))(plVar3,lVar6 + 0x34);
        if (local_4c <= iVar7) goto LAB_00e4686a;
      }
      iVar9 = 2;
      if ((local_58 & 0x20000) != 0) goto LAB_00e46831;
LAB_00e466a9:
      do {
        lVar6 = *(long *)(param_2 + 0x1b8);
        plVar3 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,lVar8 + lVar6 + 0x30);
        (**(code **)(*plVar3 + 0x60))(plVar3,lVar8 + lVar6 + 0x34);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 0x48;
    } while (iVar7 < local_4c);
  }
LAB_00e4686a:
  local_48 = (int)(*(long *)(param_2 + 0x220) - *(long *)(param_2 + 0x218) >> 1) * -0x55555555;
  (**(code **)(*(long *)param_1 + 0x30))(param_1,local_60);
  if (0 < local_48) {
    lVar8 = 0;
    iVar7 = 0;
    do {
      puVar11 = (ushort *)(lVar8 + *(long *)(param_2 + 0x218));
      puVar1 = puVar11 + 3;
      do {
        uVar2 = *puVar11;
        puVar11 = puVar11 + 1;
        local_44 = (uint)uVar2;
        (**(code **)(*(long *)param_1 + 0x30))(param_1,&local_44);
      } while (puVar11 != puVar1);
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 6;
    } while (iVar7 < local_48);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


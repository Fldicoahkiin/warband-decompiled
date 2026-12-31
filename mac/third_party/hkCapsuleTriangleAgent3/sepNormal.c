// hkCapsuleTriangleAgent3::sepNormal(hkpAgent3Input const&, hkpAgentEntry*, void*, hkVector4f&)  macOS 0x1008b5e40

void FUN_1008b5e40(long *param_1,undefined8 param_2,long param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined *puVar19;
  undefined1 local_d8 [16];
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  long local_20;
  
  puVar19 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar4 = *(long *)*param_1;
  lVar5 = *(long *)param_1[1];
  pfVar6 = (float *)((long *)*param_1)[2];
  fVar1 = *(float *)(lVar4 + 0x30);
  fVar2 = *(float *)(lVar4 + 0x34);
  fVar3 = *(float *)(lVar4 + 0x38);
  local_38 = fVar3 * pfVar6[8] + fVar2 * pfVar6[4] + fVar1 * *pfVar6 + pfVar6[0xc];
  fStack_34 = fVar3 * pfVar6[9] + fVar2 * pfVar6[5] + fVar1 * pfVar6[1] + pfVar6[0xd];
  fStack_30 = fVar3 * pfVar6[10] + fVar2 * pfVar6[6] + fVar1 * pfVar6[2] + pfVar6[0xe];
  fStack_2c = fVar3 * pfVar6[0xb] + fVar2 * pfVar6[7] + fVar1 * pfVar6[3] + pfVar6[0xf];
  fVar1 = *(float *)(lVar4 + 0x20);
  fVar2 = *(float *)(lVar4 + 0x24);
  fVar3 = *(float *)(lVar4 + 0x28);
  local_48 = fVar3 * pfVar6[8] + fVar2 * pfVar6[4] + fVar1 * *pfVar6 + pfVar6[0xc];
  fStack_44 = fVar3 * pfVar6[9] + fVar2 * pfVar6[5] + fVar1 * pfVar6[1] + pfVar6[0xd];
  fStack_40 = fVar3 * pfVar6[10] + fVar2 * pfVar6[6] + fVar1 * pfVar6[2] + pfVar6[0xe];
  fStack_3c = fVar3 * pfVar6[0xb] + fVar2 * pfVar6[7] + fVar1 * pfVar6[3] + pfVar6[0xf];
  pfVar6 = (float *)((long *)param_1[1])[2];
  fVar7 = *pfVar6;
  fVar8 = pfVar6[1];
  fVar9 = pfVar6[2];
  fVar10 = pfVar6[3];
  fVar11 = pfVar6[4];
  fVar12 = pfVar6[5];
  fVar13 = pfVar6[6];
  fVar14 = pfVar6[7];
  fVar15 = pfVar6[8];
  fVar16 = pfVar6[9];
  fVar17 = pfVar6[10];
  fVar18 = pfVar6[0xb];
  local_78 = pfVar6[0xc];
  fStack_74 = pfVar6[0xd];
  fStack_70 = pfVar6[0xe];
  fStack_6c = pfVar6[0xf];
  fVar1 = *(float *)(lVar5 + 0x40);
  fVar2 = *(float *)(lVar5 + 0x44);
  fVar3 = *(float *)(lVar5 + 0x48);
  local_58 = fVar3 * fVar15 + fVar2 * fVar11 + fVar1 * fVar7 + local_78;
  fStack_54 = fVar3 * fVar16 + fVar2 * fVar12 + fVar1 * fVar8 + fStack_74;
  fStack_50 = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + fStack_70;
  fStack_4c = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + fStack_6c;
  fVar1 = *(float *)(lVar5 + 0x30);
  fVar2 = *(float *)(lVar5 + 0x34);
  fVar3 = *(float *)(lVar5 + 0x38);
  local_68 = fVar3 * fVar15 + fVar2 * fVar11 + fVar1 * fVar7 + local_78;
  fStack_64 = fVar3 * fVar16 + fVar2 * fVar12 + fVar1 * fVar8 + fStack_74;
  fStack_60 = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + fStack_70;
  fStack_5c = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + fStack_6c;
  fVar1 = *(float *)(lVar5 + 0x20);
  fVar2 = *(float *)(lVar5 + 0x24);
  fVar3 = *(float *)(lVar5 + 0x28);
  local_78 = fVar3 * fVar15 + fVar2 * fVar11 + fVar1 * fVar7 + local_78;
  fStack_74 = fVar3 * fVar16 + fVar2 * fVar12 + fVar1 * fVar8 + fStack_74;
  fStack_70 = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + fStack_70;
  fStack_6c = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + fStack_6c;
  FUN_10089fcd0(*(undefined4 *)(lVar4 + 0x18),*(undefined4 *)(lVar5 + 0x18),0x7f7fffee,&local_48,
                &local_78,param_3 + 8,0,local_d8,0);
  if (fStack_9c <= fStack_bc) {
    local_c8 = local_a8;
    uStack_c4 = uStack_a4;
    uStack_c0 = uStack_a0;
    fStack_bc = fStack_9c;
  }
  *param_4 = local_c8;
  param_4[1] = uStack_c4;
  param_4[2] = uStack_c0;
  param_4[3] = fStack_bc;
  if (*(long *)puVar19 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


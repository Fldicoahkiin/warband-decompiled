// hkpMoppUtility::buildCodeInternal(hkpMoppMediator&, hkpShapeContainer const*, hkpMoppCompilerInput const&, hkArray<hkpMoppCodeReindexedTerminal, hkContainerHeapAllocator>*)  Windows 0x66a8c0

undefined4 FUN_0066a8c0(undefined4 param_1,undefined4 param_2,CPropertySection *param_3,int param_4)

{
  uint uVar1;
  _GUID *p_Var2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  _GUID local_110;
  undefined4 local_100;
  undefined1 local_fc;
  undefined4 uStack_f4;
  undefined1 local_e4 [4];
  float local_e0;
  float local_dc;
  float local_d8;
  ulong local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 *local_7c;
  
  FUN_006eddc0(0);
  FUN_006ee2f0(0);
  local_110.Data1 = 0x3f800000;
  if ((param_3[0x1c] == (CPropertySection)0x0) || (param_3[0x1e] == (CPropertySection)0x1)) {
    local_100 = 0;
  }
  FUN_006edd10(&local_110);
  bVar8 = param_3[0x1e] == (CPropertySection)0x0 && param_3[0x1f] != (CPropertySection)0x0;
  local_e0 = 0.5;
  local_c0 = 5;
  local_dc = 0.2;
  local_bc = 1;
  local_d8 = 1.0;
  local_d0 = 0x3e4ccccd;
  local_cc = 0x3e4ccccd;
  local_c8 = 0x3d4ccccd;
  local_c4 = 0;
  fVar9 = (float10)FUN_0066ac40();
  local_e0 = (float)fVar9;
  fVar9 = (float10)FUN_0066ac60();
  local_dc = (float)fVar9;
  fVar9 = (float10)FUN_0066ac00();
  local_d8 = (float)fVar9;
  p_Var2 = CPropertySection::GetFormatID(param_3,&local_110);
  local_d0 = p_Var2->Data1;
  local_cc._0_2_ = p_Var2->Data2;
  local_cc._2_2_ = p_Var2->Data3;
  local_c8 = *(undefined4 *)p_Var2->Data4;
  local_c4 = *(undefined4 *)(p_Var2->Data4 + 4);
  local_bc = bVar8;
  FUN_006ede20(&local_e0);
  FUN_006ee290(0);
  if (param_3[0x1d] == (CPropertySection)0x0) {
    local_110.Data2 = 0;
    local_110.Data3 = 0;
    local_110.Data4[0] = '\0';
    local_110.Data4[1] = '\0';
    local_110.Data4[2] = '\0';
    local_110.Data4[3] = '\0';
  }
  else {
    local_110.Data4[0] = '2';
    local_110.Data4[1] = '\0';
    local_110.Data4[2] = '\0';
    local_110.Data4[3] = '\0';
  }
  local_110.Data4[4] = '\x05';
  local_110.Data4[5] = '\0';
  local_110.Data4[6] = '\0';
  local_110.Data4[7] = '\0';
  local_fc = bVar8;
  FUN_006edce0(&local_110);
  iVar3 = FUN_006edd50(param_1);
  piVar4 = TlsGetValue(DAT_02dad240);
  iVar5 = piVar4[8];
  uVar7 = iVar3 + 0x10U & 0xfffffff0;
  uVar1 = iVar5 + uVar7;
  if ((uint)piVar4[0xb] < uVar1) {
    iVar5 = (**(code **)(*piVar4 + 0x14))(uVar7);
  }
  else {
    piVar4[8] = uVar1;
  }
  local_a4 = 0x200;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0x80000000;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_88 = 0;
  local_84 = 0x14;
  if (param_3[0x1e] != (CPropertySection)0x0) {
    local_7c = &local_a4;
  }
  (**(code **)(*DAT_02dad2d0 + 0x14))(local_e4,0x7dd65995);
  (**(code **)(*DAT_02dad2d0 + 0x10))(0x7dd65995,(uint)DAT_02dad2d0 & 0xffffff00);
  uVar6 = FUN_006ede60(param_1,iVar5,iVar3);
  (**(code **)(*DAT_02dad2d0 + 0x10))(0x7dd65995,uStack_f4);
  if (param_4 != 0) {
    FUN_0066a830(0,uStack_b8,uStack_b4);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = iVar5;
  if (iVar5 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iVar5);
  }
  FUN_0066a850();
  FUN_006edcd0();
  return uVar6;
}


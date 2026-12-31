// _hkMoppUsingFloatAabbVirtualMachine_querySphereOptimized  Linux 0x12d3dd0

void hkMoppUsingFloatAabbVirtualMachine_querySphereOptimized
               (long param_1,float *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58 [2];
  float local_44;
  undefined8 local_38;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_78 = 0;
  uStack_70 = 0;
  local_44 = 1.0 / *(float *)(param_1 + 0x1c);
  local_68 = local_44 * 16777216.0;
  local_90 = 0;
  local_8c = 0;
  local_18 = *param_2 - *(float *)(param_1 + 0x10);
  fStack_14 = param_2[1] - *(float *)(param_1 + 0x14);
  fStack_10 = param_2[2] - *(float *)(param_1 + 0x18);
  fStack_c = param_2[3] * (float)0x40000000;
  local_88 = 0;
  local_84 = 0x10;
  local_18 = local_18 + local_18;
  fStack_14 = fStack_14 + fStack_14;
  fStack_10 = fStack_10 + fStack_10;
  local_98 = 0;
  local_94 = 0;
  fStack_64 = local_68;
  fStack_60 = local_68;
  fStack_5c = local_68;
  local_58[0] = param_3;
  local_38 = param_4;
  hkpMoppUsingFloatAabbVirtualMachine<hkSphere,hkMoppSphereQueryObjectOptimized>::queryMoppTree
            ((hkpMoppUsingFloatAabbVirtualMachine<hkSphere,hkMoppSphereQueryObjectOptimized> *)
             local_58,(hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_98,
             *(uchar **)(param_1 + 0x20),(hkpMoppTempAabb *)&local_78);
  return;
}


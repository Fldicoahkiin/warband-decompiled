// FUN_100248ec0  macOS 0x100248ec0

void FUN_100248ec0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"m_trianglesSubparts");
  FUN_1007f31a0(local_50,param_2,"m_trianglesSubparts");
  FUN_1007f31a0(local_60,param_1,"m_shapesSubparts");
  FUN_1007f31a0(local_70,param_2,"m_shapesSubparts");
  puVar2 = (undefined8 *)FUN_1007f3340(local_50,0);
  puVar3 = (undefined8 *)FUN_1007f3340(local_40,0);
  uVar1 = *puVar3;
  puVar2[1] = puVar3[1];
  *puVar2 = uVar1;
  puVar2 = (undefined8 *)FUN_1007f3340(local_70,0);
  puVar3 = (undefined8 *)FUN_1007f3340(local_60,0);
  uVar1 = *puVar3;
  puVar2[1] = puVar3[1];
  *puVar2 = uVar1;
  return;
}


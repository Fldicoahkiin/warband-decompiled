// FUN_100881d60  macOS 0x100881d60

undefined8 * FUN_100881d60(long *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long local_48;
  undefined4 local_40;
  long local_38;
  long *local_30;
  
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),0x28);
  *(undefined4 *)(puVar3 + 1) = 0xffff0001;
  puVar3[2] = param_4;
  *puVar3 = &PTR_FUN_100dc9970;
  local_38 = param_2[2];
  local_48 = *(long *)(*param_2 + 0x18);
  local_40 = 0xffffffff;
  lVar1 = *param_3;
  if ((int)param_3[5] == 0) {
    lVar5 = lVar1 + 0x2b0;
  }
  else {
    lVar5 = lVar1 + 0x779;
  }
  local_30 = param_2;
  uVar4 = (**(code **)(lVar1 + 0xc48 +
                      (ulong)*(byte *)((ulong)*(byte *)(*param_1 + 0xc) +
                                      (ulong)*(byte *)(local_48 + 0xc) * 0x23 + lVar5) * 0x28))
                    (&local_48,param_1,param_3,param_4);
  puVar3[3] = uVar4;
  puVar3[4] = 0;
  *puVar3 = PTR_vtable_100c102c0 + 0x10;
  return puVar3;
}


// FUN_100894820  macOS 0x100894820

undefined8 * FUN_100894820(long *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long local_108;
  undefined4 local_100;
  undefined1 *local_f8;
  long *local_f0;
  undefined1 local_e8 [184];
  
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0x20);
  *(undefined4 *)(puVar4 + 1) = 0xffff0001;
  puVar4[2] = param_4;
  *puVar4 = &PTR_FUN_100dcadf0;
  lVar1 = *param_2;
  lVar2 = *(long *)(lVar1 + 0x20);
  pvVar3 = (void *)param_2[2];
  _memcpy(local_e8,pvVar3,0xb0);
  FUN_1008046f0(local_e8,pvVar3,lVar1 + 0x40);
  local_100 = 0;
  lVar1 = *param_3;
  if ((int)param_3[5] == 0) {
    lVar6 = lVar1 + 0x2b0;
  }
  else {
    lVar6 = lVar1 + 0x779;
  }
  local_108 = lVar2;
  local_f8 = local_e8;
  local_f0 = param_2;
  uVar5 = (**(code **)(lVar1 + 0xc48 +
                      (ulong)*(byte *)((ulong)*(byte *)(*param_1 + 0xc) +
                                      (ulong)*(byte *)(lVar2 + 0xc) * 0x23 + lVar6) * 0x28))
                    (&local_108,param_1,param_3,param_4);
  puVar4[3] = uVar5;
  *puVar4 = PTR_vtable_100c102e0 + 0x10;
  return puVar4;
}


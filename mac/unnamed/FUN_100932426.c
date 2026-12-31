// FUN_100932426  macOS 0x100932426

void FUN_100932426(long param_1,int *param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_10;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar4 = (long)*param_2 * 0x248;
  puVar3 = *(undefined8 **)(lVar2 + 0x210 + lVar4);
  if (puVar3 == *(undefined8 **)(lVar2 + 0x218 + lVar4)) {
    local_10 = param_3;
    FUN_10093247a(lVar2 + 0x208 + lVar4,&local_10);
  }
  else {
    plVar1 = (long *)(lVar2 + 0x210 + lVar4);
    *puVar3 = param_3;
    *plVar1 = *plVar1 + 8;
  }
  return;
}


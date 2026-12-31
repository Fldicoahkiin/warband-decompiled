// FUN_1007fea60  macOS 0x1007fea60

void FUN_1007fea60(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_100806110(0x10);
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  *puVar1 = PTR_vtable_100c10260 + 0x10;
  return;
}


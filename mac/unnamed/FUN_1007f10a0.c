// FUN_1007f10a0  macOS 0x1007f10a0

undefined8 * FUN_1007f10a0(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  size_t local_18;
  undefined4 local_c;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x18);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = PTR_vtable_100c10200 + 0x10;
  *(undefined4 *)(puVar2 + 2) = 0x800000;
  local_c = 1;
  local_18 = 4;
  _sysctlbyname("hw.physicalcpu",&local_c,&local_18,(void *)0x0,0);
  *(undefined4 *)((long)puVar2 + 0xc) = local_c;
  return puVar2;
}


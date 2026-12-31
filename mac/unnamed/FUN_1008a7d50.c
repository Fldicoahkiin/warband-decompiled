// FUN_1008a7d50  macOS 0x1008a7d50

void FUN_1008a7d50(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 in_RCX;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x50);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = in_RCX;
  *puVar2 = &PTR_FUN_100dcbf80;
  puVar2[3] = 0;
  puVar2[4] = 0x8000000000000000;
  *(undefined4 *)(puVar2 + 8) = 0x7f7fffee;
  *(undefined4 *)((long)puVar2 + 0x44) = 0x7f7fffee;
  *(undefined4 *)(puVar2 + 9) = 0x7f7fffee;
  *(undefined4 *)(puVar2 + 6) = 0x7f7fffee;
  *(undefined4 *)((long)puVar2 + 0x34) = 0x7f7fffee;
  *(undefined4 *)(puVar2 + 7) = 0x7f7fffee;
  *puVar2 = PTR_vtable_100c102d8 + 0x10;
  return;
}


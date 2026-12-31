// rglCapsule::create_object() const  Linux 0xdf1c60

/* rglCapsule::create_object() const */

void rglCapsule::create_object(void)

{
  undefined8 *puVar1;
  
  puVar1 = ::operator_new(0x98);
  *(undefined4 *)(puVar1 + 1) = 0xffffffff;
  *(undefined4 *)((long)puVar1 + 0xc) = 8;
  *(undefined4 *)(puVar1 + 2) = 0xffffffff;
  *(undefined4 *)((long)puVar1 + 0x14) = 100000000;
  *(undefined4 *)(puVar1 + 3) = 100000000;
  *(undefined4 *)((long)puVar1 + 0x1c) = 0xfa0a1f00;
  *(undefined4 *)(puVar1 + 4) = 0xfa0a1f00;
  *(undefined4 *)(puVar1 + 6) = 0;
  *(undefined4 *)((long)puVar1 + 0x34) = 0;
  puVar1[5] = 0;
  *puVar1 = &PTR__rglCapsule_01419a20;
  *(undefined4 *)(puVar1 + 7) = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)((long)puVar1 + 0x44) = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  return;
}


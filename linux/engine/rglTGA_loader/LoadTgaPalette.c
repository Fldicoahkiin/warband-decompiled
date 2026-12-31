// rglTGA_loader::LoadTgaPalette()  Linux 0xdfde70

/* rglTGA_loader::LoadTgaPalette() */

undefined8 __thiscall rglTGA_loader::LoadTgaPalette(rglTGA_loader *this)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  byte bVar8;
  
  bVar8 = 0;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = 0;
  }
  puVar2 = operator_new__(0x300);
  *(undefined8 **)(this + 0x18) = puVar2;
  pbVar6 = *(byte **)(this + 0x20) + (ulong)**(byte **)(this + 0x20) + 0x12;
  *puVar2 = *(undefined8 *)pbVar6;
  puVar2[0x5f] = *(undefined8 *)(pbVar6 + 0x2f8);
  lVar4 = (long)puVar2 - (long)((ulong)(puVar2 + 1) & 0xfffffffffffffff8);
  lVar5 = 0;
  pbVar6 = pbVar6 + -lVar4;
  puVar7 = (undefined8 *)((ulong)(puVar2 + 1) & 0xfffffffffffffff8);
  for (uVar3 = (ulong)((int)lVar4 + 0x300U >> 3); uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *(undefined8 *)pbVar6;
    pbVar6 = pbVar6 + ((ulong)bVar8 * -2 + 1) * 8;
    puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
  }
  while( true ) {
    uVar1 = *(undefined1 *)((long)puVar2 + lVar5);
    *(undefined1 *)((long)puVar2 + lVar5) = *(undefined1 *)((long)puVar2 + lVar5 + 2);
    *(undefined1 *)(*(long *)(this + 0x18) + 2 + lVar5) = uVar1;
    lVar5 = lVar5 + 3;
    if (lVar5 == 0x300) break;
    puVar2 = *(undefined8 **)(this + 0x18);
  }
  return 1;
}


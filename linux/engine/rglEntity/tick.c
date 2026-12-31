// rglEntity::tick(float)  Linux 0xdf14e0

/* rglEntity::tick(float) */

void rglEntity::tick(float param_1)

{
  undefined1 uVar1;
  long in_RDI;
  
  *(undefined8 *)(in_RDI + 0x28) = *(undefined8 *)(in_RDI + 0x68);
  *(undefined8 *)(in_RDI + 0x30) = *(undefined8 *)(in_RDI + 0x70);
  *(undefined8 *)(in_RDI + 0x38) = *(undefined8 *)(in_RDI + 0x78);
  *(undefined8 *)(in_RDI + 0x40) = *(undefined8 *)(in_RDI + 0x80);
  *(undefined8 *)(in_RDI + 0x48) = *(undefined8 *)(in_RDI + 0x88);
  *(undefined8 *)(in_RDI + 0x50) = *(undefined8 *)(in_RDI + 0x90);
  *(undefined8 *)(in_RDI + 0x58) = *(undefined8 *)(in_RDI + 0x98);
  *(undefined8 *)(in_RDI + 0x60) = *(undefined8 *)(in_RDI + 0xa0);
  uVar1 = *(undefined1 *)(in_RDI + 0x171);
  *(undefined1 *)(in_RDI + 0x171) = 0;
  *(undefined1 *)(in_RDI + 0x172) = uVar1;
  return;
}


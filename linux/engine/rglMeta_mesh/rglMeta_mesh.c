// rglMeta_mesh::rglMeta_mesh()  Linux 0x1003420

/* rglMeta_mesh::rglMeta_mesh() */

void __thiscall rglMeta_mesh::rglMeta_mesh(rglMeta_mesh *this)

{
  rglMeta_mesh *prVar1;
  rglMeta_mesh *prVar2;
  
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  prVar1 = this + 0x48;
  do {
    *(undefined8 *)prVar1 = 0;
    *(undefined8 *)(prVar1 + 8) = 0;
    prVar2 = prVar1 + 0x18;
    *(undefined8 *)(prVar1 + 0x10) = 0;
    prVar1 = prVar2;
  } while (prVar2 != this + 0xc0);
                    /* try { // try from 010034a2 to 010034a6 has its CatchHandler @ 01003549 */
  rglString::rglString((rglString *)(this + 0x110));
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0x3f800000;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0x3f800000;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0x3f800000;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x108) = 0xffff;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


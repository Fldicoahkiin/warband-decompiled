// rglWindow_manager::init()  Linux 0xdd1040

/* rglWindow_manager::init() */

void __thiscall rglWindow_manager::init(rglWindow_manager *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  rglMeta_mesh *this_00;
  rglWindow_manager *prVar4;
  rglWindow_manager *prVar5;
  
  prVar5 = this + 0x8590;
  prVar4 = this + 0xfdb8;
  this_00 = (rglMeta_mesh *)(this + 0x4eb8);
  *(undefined4 *)(this + 0x4eb0) = 0;
  *(undefined4 *)(this + 0x4eb4) = 0;
  do {
    *(undefined4 *)prVar4 = 0x49742400;
    *(undefined4 *)(prVar4 + 0x80) = 0x3dcccccd;
    rglMeta_mesh::clear_mesh_links_nomaterial(this_00);
    if ((*(long *)prVar5 - *(long *)(prVar5 + -8) >> 2) * -0x3333333333333333 != 0) {
      *(long *)prVar5 = *(long *)(prVar5 + -8);
    }
    if ((*(long *)(prVar5 + 0x18) - *(long *)(prVar5 + 0x10) >> 3) * -0x5555555555555555 != 0) {
      *(long *)(prVar5 + 0x18) = *(long *)(prVar5 + 0x10);
    }
    if ((*(long *)(prVar5 + 0x48) - *(long *)(prVar5 + 0x40) >> 1) * -0x5555555555555555 != 0) {
      *(long *)(prVar5 + 0x48) = *(long *)(prVar5 + 0x40);
    }
    if ((*(long *)(prVar5 + -0x18) - *(long *)(prVar5 + -0x20) >> 3) * -0x71c71c71c71c71c7 != 0) {
      *(long *)(prVar5 + -0x18) = *(long *)(prVar5 + -0x20);
    }
    lVar1 = *(long *)(prVar5 + 0x30);
    lVar2 = *(long *)(prVar5 + 0x28);
    lVar3 = lVar2;
    if (lVar1 - lVar2 >> 5 != 0) {
      for (; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
        if (*(void **)(lVar3 + 8) != (void *)0x0) {
          ::operator_delete(*(void **)(lVar3 + 8));
        }
      }
      *(long *)(prVar5 + 0x30) = lVar2;
    }
    *(long *)(prVar5 + -0x88) = 0;
    prVar4 = prVar4 + 4;
    this_00 = this_00 + 0x1a8;
    prVar5 = prVar5 + 0x3d0;
  } while ((rglMeta_mesh *)(this + 0x83b8) != this_00);
  basic_game[0x81d0] = 1;
  return;
}


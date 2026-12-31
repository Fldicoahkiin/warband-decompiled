// rglMeta_mesh::clear_mesh_links_nomaterial()  Linux 0xe0c2d0

/* rglMeta_mesh::clear_mesh_links_nomaterial() */

void __thiscall rglMeta_mesh::clear_mesh_links_nomaterial(rglMeta_mesh *this)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  rglMeta_mesh *prVar4;
  ulong uVar5;
  
  if (0 < *(int *)(this + 0xc0)) {
    prVar4 = this + 0x48;
    iVar3 = 0;
    do {
      lVar2 = *(long *)prVar4;
      if (*(long *)(prVar4 + 8) - lVar2 >> 3 != 0) {
        uVar5 = 0;
        do {
          lVar2 = uVar5 * 8;
          plVar1 = (long *)(lVar2 + *(long *)prVar4);
          if (*plVar1 != 0) {
            *(undefined8 *)(*plVar1 + 0x150) = 0;
            plVar1 = (long *)(lVar2 + *(long *)prVar4);
            if ((char)((long *)*plVar1)[0x79] == '\0') {
              (**(code **)(*(long *)*plVar1 + 8))();
              plVar1 = (long *)(lVar2 + *(long *)prVar4);
            }
          }
          *plVar1 = 0;
          lVar2 = *(long *)prVar4;
          uVar5 = uVar5 + 1;
        } while (uVar5 < (ulong)(*(long *)(prVar4 + 8) - lVar2 >> 3));
      }
      *(long *)(prVar4 + 8) = lVar2;
      iVar3 = iVar3 + 1;
      prVar4 = prVar4 + 0x18;
    } while (iVar3 < *(int *)(this + 0xc0));
  }
  return;
}


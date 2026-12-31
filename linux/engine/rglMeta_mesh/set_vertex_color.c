// rglMeta_mesh::set_vertex_color(int)  Linux 0x1012c90

/* rglMeta_mesh::set_vertex_color(int) */

void __thiscall rglMeta_mesh::set_vertex_color(rglMeta_mesh *this,int param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  rglMeta_mesh *prVar7;
  
  if (0 < *(int *)(this + 0xc0)) {
    prVar7 = this + 0x50;
    iVar5 = 0;
    do {
      plVar6 = *(long **)(prVar7 + -8);
      if (plVar6 < *(long **)prVar7) {
        do {
          lVar1 = *plVar6;
          if (*(char *)(lVar1 + 0x231) == '\0') {
            FUN_00ff1820(lVar1);
          }
          lVar2 = *(long *)(lVar1 + 0x1c0);
          lVar4 = *(long *)(lVar1 + 0x1b8);
          if ((lVar2 - lVar4 >> 3) * -0x71c71c71c71c71c7 != 0) {
            do {
              *(int *)(lVar4 + 0x3c) = param_1;
              lVar4 = lVar4 + 0x48;
            } while (lVar2 != lVar4);
          }
          plVar6 = plVar6 + 1;
          plVar3 = *(long **)prVar7;
          *(undefined1 *)(lVar1 + 0x2cc) = 1;
        } while (plVar6 < plVar3);
      }
      iVar5 = iVar5 + 1;
      prVar7 = prVar7 + 0x18;
    } while (iVar5 < *(int *)(this + 0xc0));
  }
  return;
}


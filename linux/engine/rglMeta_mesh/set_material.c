// rglMeta_mesh::set_material(rglMaterial*)  Linux 0x1055eb0

/* rglMeta_mesh::set_material(rglMaterial*) */

void __thiscall rglMeta_mesh::set_material(rglMeta_mesh *this,rglMaterial *param_1)

{
  uint uVar1;
  long lVar2;
  rglMaterial *prVar3;
  uint uVar4;
  long *plVar5;
  rglMeta_mesh *prVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = 0;
  prVar6 = this + 0x50;
  if (*(int *)(this + 0xc0) < 1) {
    return;
  }
  do {
    plVar5 = *(long **)(prVar6 + -8);
    if (plVar5 < *(long **)prVar6) {
      do {
        lVar2 = *plVar5;
        prVar3 = *(rglMaterial **)(lVar2 + 0x150);
        if (param_1 != prVar3) {
          if (prVar3 == (rglMaterial *)0x0) {
            *(rglMaterial **)(lVar2 + 0x150) = param_1;
            *(undefined1 *)(lVar2 + 0x3c9) = 0;
            if (param_1 == (rglMaterial *)0x0) goto LAB_01055f71;
          }
          else {
            *(int *)(prVar3 + 0x1a0) = *(int *)(prVar3 + 0x1a0) + -1;
            if (param_1 == (rglMaterial *)0x0) {
              *(undefined8 *)(lVar2 + 0x150) = 0;
              *(undefined1 *)(lVar2 + 0x3c9) = 0;
              goto LAB_01055f71;
            }
            uVar4 = *(uint *)(*(long *)(prVar3 + 0x168) + 0xac);
            if ((uVar4 & 0x20000000) == 0) {
              uVar8 = 0;
              uVar1 = *(uint *)(*(long *)(param_1 + 0x168) + 0xac);
              if ((uVar1 & 0x20000000) != 0) goto joined_r0x01056039;
              goto LAB_01055fc2;
            }
            if ((int)uVar4 < 0) {
              uVar8 = 3 - ((uVar4 & 0x40000000) == 0);
              uVar1 = *(uint *)(*(long *)(param_1 + 0x168) + 0xac);
              if ((uVar1 & 0x20000000) == 0) goto LAB_01055f4d;
joined_r0x01056039:
              if ((int)uVar1 < 0) {
                if (uVar8 == 3 - ((uVar1 & 0x40000000) == 0)) goto LAB_01055fc2;
                uVar4 = 3 - ((uVar1 & 0x40000000) == 0);
              }
              else {
                uVar4 = uVar1 >> 0x1e & 1;
                if (uVar8 == uVar4) {
LAB_01055fc2:
                  *(rglMaterial **)(lVar2 + 0x150) = param_1;
                  *(undefined1 *)(lVar2 + 0x3c9) = 0;
                  goto LAB_01055f6a;
                }
              }
            }
            else {
              uVar8 = (uint)((uVar4 & 0x40000000) != 0);
              uVar1 = *(uint *)(*(long *)(param_1 + 0x168) + 0xac);
              if ((uVar1 & 0x20000000) != 0) goto joined_r0x01056039;
              if ((uVar4 & 0x40000000) == 0) goto LAB_01055fc2;
LAB_01055f4d:
              uVar4 = 0;
            }
            *(uint *)(lVar2 + 700) = uVar4;
            *(undefined1 *)(lVar2 + 0x2cc) = 1;
            *(rglMaterial **)(lVar2 + 0x150) = param_1;
            *(undefined1 *)(lVar2 + 0x3c9) = 0;
          }
LAB_01055f6a:
          *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
        }
LAB_01055f71:
        plVar5 = plVar5 + 1;
      } while (plVar5 < *(long **)prVar6);
    }
    iVar7 = iVar7 + 1;
    prVar6 = prVar6 + 0x18;
    if (*(int *)(this + 0xc0) <= iVar7) {
      return;
    }
  } while( true );
}


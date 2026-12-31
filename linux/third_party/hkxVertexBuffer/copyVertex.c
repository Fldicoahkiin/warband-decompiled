// hkxVertexBuffer::copyVertex(hkxVertexBuffer const&, int, int)  Linux 0x1344a40

/* hkxVertexBuffer::copyVertex(hkxVertexBuffer const&, int, int) */

void __thiscall
hkxVertexBuffer::copyVertex(hkxVertexBuffer *this,hkxVertexBuffer *param_1,int param_2,int param_3)

{
  ElementDecl *pEVar1;
  ElementDecl EVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ElementDecl *pEVar9;
  int iVar10;
  ElementDecl *pEVar11;
  int iVar12;
  long lVar13;
  int local_448 [262];
  
  cVar5 = hkxVertexDescription::operator==
                    ((hkxVertexDescription *)(this + 0x78),(hkxVertexDescription *)(param_1 + 0x78))
  ;
  hkString::memSet(local_448,0,0x404);
  if ((param_3 < *(int *)(this + 0x60)) && (param_2 < *(int *)(param_1 + 0x60))) {
    if (cVar5 == '\0') {
      iVar12 = 0;
      if (0 < *(int *)(this + 0x80)) {
        lVar13 = 0;
        do {
          pEVar11 = (ElementDecl *)(*(long *)(this + 0x78) + lVar13);
          iVar4 = local_448[*(ushort *)(pEVar11 + 6)];
          if (0 < *(int *)(param_1 + 0x80)) {
            pEVar9 = *(ElementDecl **)(param_1 + 0x78);
            iVar10 = 0;
            pEVar1 = pEVar9 + (ulong)(*(int *)(param_1 + 0x80) - 1) * 0x18 + 0x18;
            do {
              while (*(ushort *)(pEVar11 + 6) == *(ushort *)(pEVar9 + 6)) {
                if (iVar4 == iVar10) {
                  if (*(short *)(pEVar9 + 4) == *(short *)(pEVar11 + 4)) {
                    local_448[*(ushort *)(pEVar11 + 6)] = iVar4 + 1;
                    lVar6 = getVertexDataPtr(this,pEVar11);
                    lVar7 = getVertexDataPtr(param_1,pEVar9);
                    EVar2 = pEVar9[0xc];
                    uVar8 = (uint)(byte)EVar2;
                    uVar3 = *(ushort *)(pEVar11 + 4);
                    if (uVar3 == 2) {
                      uVar8 = uVar8 * 2;
                    }
                    else if (uVar3 < 3) {
                      if (uVar3 != 1) {
LAB_01344bfb:
                        uVar8 = 0;
                      }
                    }
                    else if (uVar3 == 3) {
                      uVar8 = uVar8 << 2;
                    }
                    else {
                      if (uVar3 != 4) goto LAB_01344bfb;
                      uVar8 = 0x10;
                      if (1 < (byte)EVar2 - 3) {
                        uVar8 = 0;
                        if ((byte)EVar2 < 3) {
                          uVar8 = (uint)(byte)EVar2 * 4;
                        }
                      }
                    }
                    hkString::memCpy((void *)((ulong)(uint)(param_3 * *(int *)(pEVar11 + 8)) + lVar6
                                             ),
                                     (void *)((ulong)(uint)(param_2 * *(int *)(pEVar9 + 8)) + lVar7)
                                     ,uVar8);
                  }
                  goto LAB_01344b90;
                }
                pEVar9 = pEVar9 + 0x18;
                iVar10 = iVar10 + 1;
                if (pEVar9 == pEVar1) goto LAB_01344b90;
              }
              pEVar9 = pEVar9 + 0x18;
            } while (pEVar9 != pEVar1);
          }
LAB_01344b90:
          iVar12 = iVar12 + 1;
          lVar13 = lVar13 + 0x18;
        } while (iVar12 < *(int *)(this + 0x80));
      }
    }
    else {
      iVar12 = *(int *)(this + 0x74);
      if (iVar12 != 0) {
        hkString::memCpy((void *)((ulong)(uint)(param_3 * iVar12) + *(long *)(this + 0x50)),
                         (void *)((ulong)(uint)(param_2 * iVar12) + *(long *)(param_1 + 0x50)),
                         iVar12);
      }
      iVar12 = *(int *)(this + 0x70);
      if (iVar12 != 0) {
        hkString::memCpy((void *)((ulong)(uint)(param_3 * iVar12) + *(long *)(this + 0x40)),
                         (void *)((ulong)(uint)(param_2 * iVar12) + *(long *)(param_1 + 0x40)),
                         iVar12);
      }
      iVar12 = *(int *)(this + 0x6c);
      if (iVar12 != 0) {
        hkString::memCpy((void *)((ulong)(uint)(param_3 * iVar12) + *(long *)(this + 0x30)),
                         (void *)((ulong)(uint)(param_2 * iVar12) + *(long *)(param_1 + 0x30)),
                         iVar12);
      }
      iVar12 = *(int *)(this + 0x68);
      if (iVar12 != 0) {
        hkString::memCpy((void *)((ulong)(uint)(param_3 * iVar12) + *(long *)(this + 0x20)),
                         (void *)((ulong)(uint)(param_2 * iVar12) + *(long *)(param_1 + 0x20)),
                         iVar12);
      }
      iVar12 = *(int *)(this + 100);
      if (iVar12 != 0) {
        hkString::memCpy((void *)((ulong)(uint)(param_3 * iVar12) + *(long *)(this + 0x10)),
                         (void *)((ulong)(uint)(param_2 * iVar12) + *(long *)(param_1 + 0x10)),
                         iVar12);
      }
    }
  }
  return;
}


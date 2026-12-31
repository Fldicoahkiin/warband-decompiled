// hkpMoppDefaultAssembler::recalcRescale(hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&)  Linux 0x12c94f0

/* hkpMoppDefaultAssembler::recalcRescale(hkpMoppAssemblerNodeInfo const&,
   hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&) */

void __thiscall
hkpMoppDefaultAssembler::recalcRescale
          (hkpMoppDefaultAssembler *this,hkpMoppAssemblerNodeInfo *param_1,
          hkpMoppAssemblerNodeInfo *param_2,hkpMoppAssemblerRescaleCommand *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = calcRescaleBits(this,param_1,param_2);
  *param_3 = (hkpMoppAssemblerRescaleCommand)0x0;
  if (iVar1 < 1) {
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    return;
  }
  if (3 < iVar1) {
    iVar1 = 4;
  }
  do {
    *(int *)(param_2 + 0x24) = *(int *)(param_1 + 0x24) - iVar1;
    iVar2 = *(int *)(param_2 + 0xc) - *(int *)(param_1 + 0x28) >>
            ((byte)*(undefined4 *)(param_1 + 0x24) & 0x1f);
    *(int *)(param_2 + 0x28) =
         *(int *)(param_1 + 0x28) + (iVar2 << ((byte)*(undefined4 *)(param_1 + 0x24) & 0x1f));
    *(int *)(param_3 + 8) = iVar2;
    if (*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x28) >>
        ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f) < 0xff) {
      iVar2 = *(int *)(param_2 + 0x14) - *(int *)(param_1 + 0x2c) >>
              ((byte)*(undefined4 *)(param_1 + 0x24) & 0x1f);
      *(int *)(param_2 + 0x2c) =
           *(int *)(param_1 + 0x2c) + (iVar2 << ((byte)*(undefined4 *)(param_1 + 0x24) & 0x1f));
      *(int *)(param_3 + 0xc) = iVar2;
      if (*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x2c) >>
          ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f) < 0xff) {
        iVar2 = *(int *)(param_2 + 0x1c) - *(int *)(param_1 + 0x30) >>
                ((byte)*(undefined4 *)(param_1 + 0x24) & 0x1f);
        *(int *)(param_2 + 0x30) =
             *(int *)(param_1 + 0x30) + (iVar2 << ((byte)*(undefined4 *)(param_1 + 0x24) & 0x1f));
        *(int *)(param_3 + 0x10) = iVar2;
        if (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x30) >>
            ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f) < 0xff) {
          *(int *)(param_3 + 4) = iVar1;
          *param_3 = (hkpMoppAssemblerRescaleCommand)0x1;
          return;
        }
      }
    }
    iVar1 = iVar1 + -1;
  } while( true );
}


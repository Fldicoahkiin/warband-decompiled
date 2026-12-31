// hkpConstraintDataUtils::getPivot(hkpConstraintData const*, int)  Linux 0x1408520

/* hkpConstraintDataUtils::getPivot(hkpConstraintData const*, int) */

hkpConstraintData * hkpConstraintDataUtils::getPivot(hkpConstraintData *param_1,int param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = (long)param_2;
  do {
    uVar1 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
    switch(uVar1) {
    case 0:
    case 8:
    case 0xf:
      return param_1 + lVar2 * 0x10 + 0x30;
    case 1:
    case 2:
    case 6:
    case 7:
    case 9:
    case 0xe:
    case 0x17:
    case 0x18:
      return param_1 + lVar2 * 0x40 + 0x60;
    default:
      return (hkpConstraintData *)(g_vectorfConstants + 0x20);
    case 0xc:
    case 0xd:
      param_1 = (hkpConstraintData *)(**(code **)(*(long *)param_1 + 0xd8))(param_1);
      break;
    case 0x1b:
      return param_1 + lVar2 * 0x40 + 0x70;
    }
  } while( true );
}


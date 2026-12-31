// FUN_10080cf90  macOS 0x10080cf90

/* WARNING: Type propagation algorithm not settling */

undefined8 ******* FUN_10080cf90(undefined8 *******param_1)

{
  int iVar1;
  undefined8 *******pppppppuVar2;
  int iVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *******local_18;
  
  local_18 = (undefined8 *******)0x0;
  if (param_1 != (undefined8 *******)0x0) {
    iVar8 = 1;
    do {
      local_18 = (undefined8 *******)0x0;
      if (param_1 == (undefined8 *******)0x0) {
        return (undefined8 *******)0x0;
      }
      iVar7 = 0;
      pppppppuVar5 = &local_18;
      if (iVar8 < 1) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      do {
        iVar7 = iVar7 + 1;
        pppppppuVar2 = param_1;
        iVar1 = -1;
        if (param_1 == (undefined8 *******)0x0) break;
        do {
          iVar3 = iVar1;
          pppppppuVar2 = (undefined8 *******)*pppppppuVar2;
          if (iVar8 <= iVar3 + 2) break;
          iVar1 = iVar3 + 1;
        } while (pppppppuVar2 != (undefined8 *******)0x0);
        iVar1 = iVar3 + 2;
        iVar6 = iVar8;
        if (iVar3 + 1 < 0) {
        }
        else {
          do {
            pppppppuVar4 = param_1;
            param_1 = pppppppuVar4;
            if (pppppppuVar2 == (undefined8 *******)0x0) break;
            if (pppppppuVar2[1] < pppppppuVar4[1]) {
              iVar6 = iVar6 + -1;
              pppppppuVar4 = pppppppuVar2;
              pppppppuVar2 = (undefined8 *******)*pppppppuVar2;
            }
            else {
              param_1 = (undefined8 *******)*pppppppuVar4;
              iVar1 = iVar1 + -1;
            }
            *pppppppuVar5 = pppppppuVar4;
            pppppppuVar5 = pppppppuVar4;
            if (iVar1 < 1) break;
          } while (0 < iVar6);
        }
        while( true ) {
          pppppppuVar4 = param_1;
          param_1 = pppppppuVar2;
          if (iVar1 < 1) break;
          *pppppppuVar5 = pppppppuVar4;
          iVar1 = iVar1 + -1;
          param_1 = (undefined8 *******)*pppppppuVar4;
          pppppppuVar5 = pppppppuVar4;
        }
        for (; (0 < iVar6 && (param_1 != (undefined8 *******)0x0));
            param_1 = (undefined8 *******)*param_1) {
          iVar6 = iVar6 + -1;
          *pppppppuVar5 = param_1;
          pppppppuVar5 = param_1;
        }
      } while (param_1 != (undefined8 *******)0x0);
      *pppppppuVar5 = (undefined8 ******)0x0;
      iVar8 = iVar8 * 2;
      param_1 = local_18;
    } while (1 < iVar7);
  }
  return local_18;
}


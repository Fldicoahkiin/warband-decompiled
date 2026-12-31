// hkcdSimdTree::hkcdSimdTree(hkFinishLoadedObjectFlag)  macOS 0x100019510

void FUN_100019510(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  *param_1 = &PTR_FUN_100c13860;
  if ((param_2 != 0) && (*(int *)(param_1 + 2) < 2)) {
    uVar3 = *(uint *)((long)param_1 + 0x14) & 0x3fffffff;
    if (uVar3 < 2) {
      uVar3 = uVar3 * 2;
      uVar4 = 2;
      if (2 < uVar3) {
        uVar4 = uVar3;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1 + 1,uVar4,0x70);
    }
    *(undefined4 *)(param_1 + 2) = 2;
    puVar1 = (undefined8 *)param_1[1];
    *puVar1 = 0x7f7fffee7f7fffee;
    puVar1[1] = 0x7f7fffee7f7fffee;
    puVar1[4] = 0x7f7fffee7f7fffee;
    puVar1[5] = 0x7f7fffee7f7fffee;
    puVar1[8] = 0x7f7fffee7f7fffee;
    puVar1[9] = 0x7f7fffee7f7fffee;
    puVar1[2] = 0xff7fffeeff7fffee;
    puVar1[3] = 0xff7fffeeff7fffee;
    puVar1[6] = 0xff7fffeeff7fffee;
    puVar1[7] = 0xff7fffeeff7fffee;
    puVar1[10] = 0xff7fffeeff7fffee;
    puVar1[0xb] = 0xff7fffeeff7fffee;
    puVar1[0xd] = 0;
    puVar1[0xc] = 0;
    lVar2 = param_1[1];
    *(undefined8 *)(lVar2 + 0x70) = 0x7f7fffee7f7fffee;
    *(undefined8 *)(lVar2 + 0x78) = 0x7f7fffee7f7fffee;
    *(undefined8 *)(lVar2 + 0x90) = 0x7f7fffee7f7fffee;
    *(undefined8 *)(lVar2 + 0x98) = 0x7f7fffee7f7fffee;
    *(undefined8 *)(lVar2 + 0xb0) = 0x7f7fffee7f7fffee;
    *(undefined8 *)(lVar2 + 0xb8) = 0x7f7fffee7f7fffee;
    *(undefined8 *)(lVar2 + 0x80) = 0xff7fffeeff7fffee;
    *(undefined8 *)(lVar2 + 0x88) = 0xff7fffeeff7fffee;
    *(undefined8 *)(lVar2 + 0xa0) = 0xff7fffeeff7fffee;
    *(undefined8 *)(lVar2 + 0xa8) = 0xff7fffeeff7fffee;
    *(undefined8 *)(lVar2 + 0xc0) = 0xff7fffeeff7fffee;
    *(undefined8 *)(lVar2 + 200) = 0xff7fffeeff7fffee;
    *(undefined8 *)(lVar2 + 0xd8) = 0;
    *(undefined8 *)(lVar2 + 0xd0) = 0;
  }
  return;
}


// FUN_0040bfc0  Windows 0x40bfc0

int __thiscall FUN_0040bfc0(int param_1,undefined4 param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  ushort uVar5;
  HDC hdc;
  int iVar6;
  HGDIOBJ ho;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  HGDIOBJ local_17c;
  HGDIOBJ local_178;
  ushort *puStack_174;
  HBITMAP local_170;
  HGDIOBJ local_16c;
  void *pvStack_168;
  BITMAPINFO BStack_164;
  int iStack_138;
  ushort *puStack_134;
  undefined1 local_130 [88];
  ushort *puStack_d8;
  
  *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
  local_17c = (HGDIOBJ)0x0;
  local_178 = (HGDIOBJ)0x0;
  local_170 = (HBITMAP)0x0;
  local_16c = (HGDIOBJ)0x0;
  *(undefined4 *)(param_1 + 0x58) = param_2;
  hdc = CreateCompatibleDC((HDC)0x0);
  SetMapMode(hdc,1);
  iVar6 = FUN_0040b7f0(hdc,&local_17c);
  if (-1 < iVar6) {
    local_178 = SelectObject(hdc,local_17c);
    *(undefined4 *)(param_1 + 0x68) = 0x80;
    *(undefined4 *)(param_1 + 100) = 0x80;
    iVar6 = FUN_0040bd90(hdc,1);
    while (iVar6 == -0x7789f799) {
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) * 2;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) * 2;
      iVar6 = FUN_0040bd90(hdc,1);
    }
    if (-1 < iVar6) {
      (**(code **)(**(int **)(param_1 + 0x58) + 0x1c))(*(int **)(param_1 + 0x58),local_130);
      puVar9 = *(ushort **)(param_1 + 100);
      if (puStack_d8 < puVar9) {
        fVar2 = (float)(int)puStack_d8;
        if ((int)puStack_d8 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar3 = (float)(int)puVar9;
        if ((int)puVar9 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        *(ushort **)(param_1 + 0x68) = puStack_d8;
        *(ushort **)(param_1 + 100) = puStack_d8;
        bVar4 = true;
        *(float *)(param_1 + 0x6c) = fVar2 / fVar3;
        puStack_174 = puVar9;
        do {
          if (!bVar4) {
            *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x6c) * 0.9;
          }
          ho = SelectObject(hdc,local_178);
          DeleteObject(ho);
          iVar6 = FUN_0040b7f0(hdc,&local_17c);
          if (iVar6 < 0) goto LAB_0040c27a;
          local_178 = SelectObject(hdc,local_17c);
          bVar4 = false;
          iVar6 = FUN_0040bd90(hdc,1);
        } while (iVar6 == -0x7789f799);
      }
      iVar6 = (**(code **)(**(int **)(param_1 + 0x58) + 0x5c))
                        (*(int **)(param_1 + 0x58),*(undefined4 *)(param_1 + 100),
                         *(undefined4 *)(param_1 + 0x68),1,0,0x1a,1,(undefined4 *)(param_1 + 0x5c),0
                        );
      if (-1 < iVar6) {
        BStack_164.bmiHeader.biWidth = *(LONG *)(param_1 + 100);
        BStack_164.bmiHeader.biHeight = -*(int *)(param_1 + 0x68);
        BStack_164.bmiHeader.biSizeImage = 0;
        BStack_164.bmiHeader.biXPelsPerMeter = 0;
        BStack_164.bmiHeader.biYPelsPerMeter = 0;
        BStack_164.bmiHeader.biClrUsed = 0;
        BStack_164.bmiHeader.biClrImportant = 0;
        BStack_164.bmiHeader.biSize = 0x28;
        BStack_164.bmiHeader.biCompression = 0;
        BStack_164.bmiHeader.biPlanes = 1;
        BStack_164.bmiHeader.biBitCount = 0x20;
        local_170 = CreateDIBSection(hdc,&BStack_164,0,&pvStack_168,(HANDLE)0x0,0);
        local_16c = SelectObject(hdc,local_170);
        SetTextColor(hdc,0xffffff);
        SetBkColor(hdc,0);
        SetTextAlign(hdc,0);
        iVar6 = FUN_0040bd90(hdc,0);
        if (-1 < iVar6) {
          piVar1 = *(int **)(param_1 + 0x5c);
          (**(code **)(*piVar1 + 0x4c))(piVar1,0,&iStack_138,0,0);
          uVar10 = 0;
          puStack_174 = puStack_134;
          if (*(int *)(param_1 + 0x68) != 0) {
            do {
              uVar8 = 0;
              puVar9 = puStack_134;
              if (*(int *)(param_1 + 100) != 0) {
                do {
                  uVar7 = *(uint *)((int)pvStack_168 +
                                   (*(int *)(param_1 + 100) * uVar10 + uVar8) * 4) >> 4;
                  if ((uVar7 & 0xf) == 0) {
                    uVar5 = 0;
                  }
                  else {
                    uVar5 = (ushort)((byte)uVar7 & 0xf) << 0xc | 0xfff;
                  }
                  *puVar9 = uVar5;
                  uVar8 = uVar8 + 1;
                  puVar9 = puVar9 + 1;
                } while (uVar8 < *(uint *)(param_1 + 100));
              }
              puStack_134 = (ushort *)((int)puStack_134 + iStack_138);
              uVar10 = uVar10 + 1;
              puStack_174 = puStack_134;
            } while (uVar10 < *(uint *)(param_1 + 0x68));
          }
          iVar6 = 0;
        }
      }
    }
  }
LAB_0040c27a:
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))(piVar1,0);
  }
  SelectObject(hdc,local_16c);
  SelectObject(hdc,local_178);
  DeleteObject(local_170);
  DeleteObject(local_17c);
  DeleteDC(hdc);
  return iVar6;
}


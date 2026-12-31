// std::vector<rglMesh_face, std::allocator<rglMesh_face>>::operator=(std::vector<rglMesh_face, std::allocator<rglMesh_face>> const&)  macOS 0x1008d8058

void FUN_1008d8058(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x231) == '\0') {
    lVar1 = *(long *)(param_1 + 0xb0);
    lVar2 = param_1;
    if (lVar1 != param_1) {
      FUN_1008d83c2(param_1 + 0x1b8,*(undefined8 *)(lVar1 + 0x1b8),*(undefined8 *)(lVar1 + 0x1c0));
      lVar1 = *(long *)(param_1 + 0xb0);
      if (lVar1 != param_1) {
        FUN_1008d8574(param_1 + 0x1d0,*(undefined8 *)(lVar1 + 0x1d0),*(undefined8 *)(lVar1 + 0x1d8))
        ;
        lVar1 = *(long *)(param_1 + 0xb0);
        if (lVar1 != param_1) {
          FUN_1008d8716(param_1 + 0x1e8,*(undefined8 *)(lVar1 + 0x1e8),
                        *(undefined8 *)(lVar1 + 0x1f0));
          lVar1 = *(long *)(param_1 + 0xb0);
          if (lVar1 != param_1) {
            FUN_1008d88b8(param_1 + 0x200,*(undefined8 *)(lVar1 + 0x200),
                          *(undefined8 *)(lVar1 + 0x208));
            lVar2 = *(long *)(param_1 + 0xb0);
          }
        }
      }
    }
    FUN_1008d8a54(param_1 + 0x260,lVar2 + 0x260);
    *(undefined1 *)(param_1 + 0x231) = 1;
  }
  return;
}


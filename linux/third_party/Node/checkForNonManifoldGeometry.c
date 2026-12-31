// hkGeometryUtils::Node::checkForNonManifoldGeometry() const  Linux 0x13a43b0

/* hkGeometryUtils::Node::checkForNonManifoldGeometry() const */

undefined8 __thiscall hkGeometryUtils::Node::checkForNonManifoldGeometry(Node *this)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  
  if (*(int *)(this + 0x10) < 1) {
    return 1;
  }
  lVar2 = *(long *)(this + 8);
  if (*(char *)(lVar2 + 0x30) == '\0') {
    lVar3 = lVar2;
    do {
      if (lVar3 == (ulong)(*(int *)(this + 0x10) - 1) * 0x38 + lVar2) {
        return 1;
      }
      pcVar1 = (char *)(lVar3 + 0x68);
      lVar3 = lVar3 + 0x38;
    } while (*pcVar1 == '\0');
  }
  return 0;
}


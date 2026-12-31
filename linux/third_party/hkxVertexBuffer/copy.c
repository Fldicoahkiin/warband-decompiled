// hkxVertexBuffer::copy(hkxVertexBuffer const&, bool)  Linux 0x1344cd0

/* hkxVertexBuffer::copy(hkxVertexBuffer const&, bool) */

void __thiscall hkxVertexBuffer::copy(hkxVertexBuffer *this,hkxVertexBuffer *param_1,bool param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  cVar2 = hkxVertexDescription::operator==
                    ((hkxVertexDescription *)(this + 0x78),(hkxVertexDescription *)(param_1 + 0x78))
  ;
  if (param_2) {
    setNumVertices(this,*(int *)(param_1 + 0x60),(hkxVertexDescription *)(this + 0x78));
  }
  if (cVar2 == '\0') {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x60) == 0) {
      return;
    }
    do {
      uVar4 = uVar3 + 1;
      copyVertex(this,param_1,uVar3,uVar3);
      uVar3 = uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x60));
    return;
  }
  uVar3 = *(uint *)(this + 0x60);
  if (*(uint *)(param_1 + 0x60) <= *(uint *)(this + 0x60)) {
    uVar3 = *(uint *)(param_1 + 0x60);
  }
  if (*(int *)(this + 0x74) == 0) {
    iVar1 = *(int *)(this + 0x70);
  }
  else {
    hkString::memCpy(*(void **)(this + 0x50),*(void **)(param_1 + 0x50),
                     *(int *)(this + 0x74) * uVar3);
    iVar1 = *(int *)(this + 0x70);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x6c);
  }
  else {
    hkString::memCpy(*(void **)(this + 0x40),*(void **)(param_1 + 0x40),iVar1 * uVar3);
    iVar1 = *(int *)(this + 0x6c);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x68);
  }
  else {
    hkString::memCpy(*(void **)(this + 0x30),*(void **)(param_1 + 0x30),iVar1 * uVar3);
    iVar1 = *(int *)(this + 0x68);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 100);
  }
  else {
    hkString::memCpy(*(void **)(this + 0x20),*(void **)(param_1 + 0x20),iVar1 * uVar3);
    iVar1 = *(int *)(this + 100);
  }
  if (iVar1 == 0) {
    return;
  }
  hkString::memCpy(*(void **)(this + 0x10),*(void **)(param_1 + 0x10),iVar1 * uVar3);
  return;
}


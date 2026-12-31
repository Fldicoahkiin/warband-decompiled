// hkBufferedStreamReader::seek(int, hkSeekableStreamReader::SeekWhence)  Linux 0x11090d0

/* hkBufferedStreamReader::seek(int, hkSeekableStreamReader::SeekWhence) */

void hkBufferedStreamReader::seek(long param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x50))();
  return;
}


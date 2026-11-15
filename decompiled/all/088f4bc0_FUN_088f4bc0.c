// FUN_088f4bc0 @ 088f4bc0 (size 172)

void FUN_088f4bc0(int param_1)

{
  if (*(byte *)(param_1 + 0x27) == 0) {
    *(uint *)(param_1 + 0x70) = (uint)*(ushort *)(param_1 + 0xdc);
    *(uint *)(param_1 + 0x74) = (uint)*(byte *)(param_1 + 0xda);
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,0x19,1,0x10);
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
  }
  else if ((*(byte *)(param_1 + 0x27) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_0880701c(param_1,*(uint *)(param_1 + 0x70) & 0xffff,*(uint *)(param_1 + 0x74) & 0xff,0x10);
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(char *)(param_1 + 0x25) = (char)*(undefined4 *)(param_1 + 0x78);
  }
  return;
}


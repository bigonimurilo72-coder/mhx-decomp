// FUN_088b2888 @ 088b2888 (size 224)

void FUN_088b2888(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 0x89;
  *(undefined1 *)(param_1 + 0x6a) = 5;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  iVar1 = *(int *)(param_1 + 0x70);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8)) {
      FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar1 + 0xc4),0x1e);
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


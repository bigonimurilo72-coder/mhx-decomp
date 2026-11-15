// FUN_08862f30 @ 08862f30 (size 384)

void FUN_08862f30(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  *(undefined1 *)(param_1 + 0x69) = 5;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  FUN_0880da5c(0x41000000,0,0,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  *(undefined1 *)(param_1 + 0x31c) = 0;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x78)) {
      FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar1 + 0xc4),0xc);
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


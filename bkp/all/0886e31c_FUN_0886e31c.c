// FUN_0886e31c @ 0886e31c (size 244)

void FUN_0886e31c(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x13;
  *(undefined1 *)(param_1 + 0x6a) = 2;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 3;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  iVar1 = *(int *)(param_1 + 0x70);
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8)) {
      iVar1 = FUN_08963d88(*(undefined4 *)(iVar1 + 0xc4),8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


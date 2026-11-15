// FUN_0889cb80 @ 0889cb80 (size 384)

void FUN_0889cb80(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     (*(int *)(param_1 + 0xac) == *(int *)(*(int *)(param_1 + 0xa8) + 8))) {
    *(undefined1 *)(param_1 + 0x68) = 4;
    *(undefined1 *)(param_1 + 0x69) = 0x84;
    uVar1 = (&DAT_089b2810)[(uint)*(byte *)(param_1 + 0x6b) * 2];
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
    *(undefined1 *)(param_1 + 0x6a) = uVar1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40a00000,0,0,0,param_1,param_1 + 0x2c4);
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined2 *)(param_1 + 0x316) = 0;
    *(undefined1 *)(param_1 + 0x31c) = 0;
    FUN_08806918(param_1);
    iVar2 = (uint)*(byte *)(param_1 + 0x6b) * 2;
    if (*(char *)(param_1 + 0x6d) == '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
                   *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),
                   (int)(char)(&DAT_089b2811)[iVar2]);
    }
    else {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      iVar2 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),(&DAT_089b2811)[iVar2]);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x38);
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


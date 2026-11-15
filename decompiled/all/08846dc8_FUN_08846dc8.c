// FUN_08846dc8 @ 08846dc8 (size 208)

void FUN_08846dc8(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  uVar1 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),0);
  FUN_08807928(param_1,0x2f,uVar1);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x12;
  FUN_08804544(param_1,0x20040);
  FUN_08846e98(param_1);
  return;
}


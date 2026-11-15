// FUN_088e0144 @ 088e0144 (size 140)

void FUN_088e0144(int param_1)

{
  undefined2 uVar1;
  
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  uVar1 = 4;
  if (DAT_08a27852 == '\0') {
    uVar1 = 2;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar1;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41ac0000,0,0x40f00000,0,param_1,param_1 + 0x2c4);
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}


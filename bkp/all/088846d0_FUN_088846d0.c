// FUN_088846d0 @ 088846d0 (size 200)

void FUN_088846d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x2b;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x41700000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0x40;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined2 *)(param_1 + 0x316) = 0x40;
  *(undefined1 *)(param_1 + 0x31c) = 0xe;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x66);
  iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),10);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  uVar2 = *(undefined4 *)(iVar1 + 0x38);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  return;
}


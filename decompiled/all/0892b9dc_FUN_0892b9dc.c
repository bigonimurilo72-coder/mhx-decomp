// FUN_0892b9dc @ 0892b9dc (size 220)

void FUN_0892b9dc(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_089267d8(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  uVar1 = FUN_08807928(param_1,0x87,param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_0880dbc0(0x40400000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (*(int *)(param_1 + 0x78) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x7c);
    **(undefined4 **)(param_1 + 0xcc) = uVar1;
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 4) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


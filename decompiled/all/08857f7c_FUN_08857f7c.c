// FUN_08857f7c @ 08857f7c (size 300)

void FUN_08857f7c(int param_1)

{
  ushort uVar1;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x66,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x70) = 0;
  if ((*(ushort *)(param_1 + 0x66) + 0x4000 & 0x8000) != 0) {
    *(undefined1 *)(param_1 + 0x70) = 1;
  }
  if ((*(ushort *)(param_1 + 0x66) & 0x8000) == 0) {
    uVar1 = *(ushort *)(param_1 + 0x2c4);
  }
  else {
    *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) ^ 1;
    uVar1 = *(ushort *)(param_1 + 0x2c4);
  }
  *(ushort *)(param_1 + 0x2c4) = uVar1 | 1;
  FUN_0880dbc0(0x40000000,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x42;
  if (*(float *)(param_1 + 0x30) < DAT_08a27970) {
    FUN_0894d4b0(param_1);
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}


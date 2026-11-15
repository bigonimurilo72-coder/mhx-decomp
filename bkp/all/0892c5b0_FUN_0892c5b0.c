// FUN_0892c5b0 @ 0892c5b0 (size 200)

void FUN_0892c5b0(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 4;
  *(undefined1 *)(param_1 + 0x6a) = 4;
  iVar1 = FUN_08806b68(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    FUN_089267d8(param_1 + 0xf0);
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(uint *)(*(int *)(*(int *)(param_1 + 0xd4) + 0x7c) + 0xa4) =
         *(byte *)(param_1 + 0x74) | 0x5d000000;
    *(uint *)(*(int *)(*(int *)(param_1 + 0xd4) + 0x7c) + 0x194) =
         *(byte *)(param_1 + 0x74) | 0x5d000000;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


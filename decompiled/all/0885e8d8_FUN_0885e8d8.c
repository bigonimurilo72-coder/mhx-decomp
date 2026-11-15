// FUN_0885e8d8 @ 0885e8d8 (size 276)

void FUN_0885e8d8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 5;
  *(undefined1 *)(param_1 + 0x6a) = 0x14;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41200000,0x41c00000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined2 *)(param_1 + 0x314) = 0x20;
  *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(param_1 + 0x314);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  iVar1 = *(int *)(param_1 + 0xac);
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  else {
    if (*(int *)(param_1 + 0xa8) == *(int *)(iVar1 + 8)) {
      uVar2 = *(undefined4 *)(iVar1 + 0x30);
      uVar3 = *(undefined4 *)(iVar1 + 0x34);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined4 *)(param_1 + 0x30) = uVar2;
      *(undefined4 *)(param_1 + 0x34) = uVar3;
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


// FUN_088dade4 @ 088dade4 (size 244)

void FUN_088dade4(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x92;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined2 *)(param_1 + 0x314) = 3;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  uVar1 = 4;
  if (DAT_08a27852 == '\0') {
    uVar1 = 2;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar1;
  iVar2 = *(int *)(param_1 + 0x70);
  *(undefined1 *)(param_1 + 0x31c) = 1;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
  uVar3 = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(undefined4 *)(param_1 + 0x44) = 0xbecccccd;
    *(undefined4 *)(param_1 + 0x74) = 0xc1800000;
  }
  else if (*(char *)(param_1 + 0x6b) == '\x01') {
    *(undefined4 *)(param_1 + 0x74) = 0x41800000;
    *(undefined4 *)(param_1 + 0x44) = 0xbecccccd;
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = 0x41800000;
    *(undefined4 *)(param_1 + 0x48) = 0xbecccccd;
  }
  *(undefined1 *)(param_1 + 0xad) = 0;
  FUN_088daed8();
  return;
}


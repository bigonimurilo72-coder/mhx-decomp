// FUN_088f1ba0 @ 088f1ba0 (size 288)

void FUN_088f1ba0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x97;
  *(undefined1 *)(param_1 + 0x6a) = 4;
  *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(*(int *)(param_1 + 0xa8) + 0x66);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    local_20 = 0x43480000;
  }
  else {
    local_20 = 0xc3480000;
  }
  local_18 = 0;
  local_1c = 0;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dc3c(0x3fc00000,0,0,0,param_1,param_1 + 0x2c4,&local_20);
  *(undefined2 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 10;
  }
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806b68(param_1);
  iVar1 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),0x14);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  uVar2 = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_088f1cc0(param_1);
  return;
}


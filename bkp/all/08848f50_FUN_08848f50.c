// FUN_08848f50 @ 08848f50 (size 256)

void FUN_08848f50(int param_1)

{
  ushort uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (*(char *)(param_1 + 0x6a) == '\0') {
    FUN_08806c8c(param_1,0x24003);
    uVar1 = *(ushort *)(param_1 + 0x2c4);
    *(undefined1 *)(param_1 + 0x31c) = 0x18;
  }
  else {
    FUN_08806c8c(param_1,0x24103);
    uVar1 = *(ushort *)(param_1 + 0x2c4);
    *(undefined1 *)(param_1 + 0x31c) = 0x46;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  local_20 = 0;
  local_1c = 0;
  *(ushort *)(param_1 + 0x2c4) = uVar1 | 1;
  local_18 = 0x41200000;
  FUN_0880dc3c(0x40a00000,0,0,0xc0a00000,param_1,param_1 + 0x2c4,&local_20);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(byte *)(param_1 + 0x6b) < 2) {
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x25) = 3;
  }
  FUN_088491c4(param_1);
  return;
}


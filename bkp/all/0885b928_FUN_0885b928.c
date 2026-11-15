// FUN_0885b928 @ 0885b928 (size 208)

void FUN_0885b928(int param_1)

{
  uint uVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    FUN_0880701c(param_1,0xd,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (1 < *(byte *)(param_1 + 0x26)) {
    return;
  }
  FUN_088040d8(param_1);
  uVar1 = FUN_0885bb24(param_1,auStack_20);
  if (uVar1 != 0) {
    FUN_08804544(param_1,0x1003b);
    *(undefined4 *)(param_1 + 0x30) = local_1c;
    if ((uVar1 & 2) == 0) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 10;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


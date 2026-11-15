// FUN_08888d40 @ 08888d40 (size 428)

void FUN_08888d40(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x73) = 1;
      iVar2 = FUN_088866d8(param_1);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0880701c(param_1,0x19,1,0);
        uVar3 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 1;
        uVar3 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
      }
      *(undefined4 *)(param_1 + 0xa0) = uVar3;
    }
    else {
      iVar2 = FUN_08886750(param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0880701c(param_1,0x19,1,0);
      }
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 3;
      FUN_0880701c(param_1,0x1a,1,0);
      FUN_08804544(param_1,0x30000);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x40833333;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(float *)(param_1 + 0x44) =
           (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x2c)) / 54.666664;
    }
  }
  else if (bVar1 < 4) {
    FUN_088041b4(param_1);
    if (*(float *)(param_1 + 0x48) <= 0.0) {
      *(undefined1 *)(param_1 + 0x25) = 7;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x75) = 3;
    }
    FUN_0880e1d0(param_1);
  }
  FUN_08807100(param_1);
  return;
}


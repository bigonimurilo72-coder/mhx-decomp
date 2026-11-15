// FUN_088f497c @ 088f497c (size 360)

void FUN_088f497c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    uVar3 = 0x3f733333;
  }
  else {
    uVar3 = 0x40066666;
  }
  if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    *(undefined4 *)(param_1 + 0x48) = uVar3;
    *(undefined4 *)(param_1 + 0x16c) = 0xc0600000;
    *(undefined4 *)(param_1 + 0x2e0) = 0xc0600000;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else if (bVar1 < 2) {
    *(short *)(param_1 + 100) =
         (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 1024.0);
    if (0x3fff < *(ushort *)(param_1 + 100)) {
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
      *(undefined2 *)(param_1 + 100) = 0x4000;
    }
    FUN_08804020(param_1);
    FUN_08804000(param_1);
    FUN_0880e1d0(param_1);
  }
  else if (bVar1 < 3) {
    FUN_08804020(param_1);
    iVar2 = FUN_088041e8(0x41200000,param_1);
    if (iVar2 == 0) {
      if (*(char *)(param_1 + 799) == '\0') {
        if (*(char *)(param_1 + 0x31e) != '\0') {
          *(uint *)(param_1 + 0x78) = (uint)*(byte *)(param_1 + 0x25);
          *(undefined1 *)(param_1 + 0x25) = 4;
          *(undefined1 *)(param_1 + 0x27) = 0;
        }
      }
      else {
        *(uint *)(param_1 + 0x78) = (uint)*(byte *)(param_1 + 0x25);
        *(undefined1 *)(param_1 + 0x25) = 5;
        *(undefined1 *)(param_1 + 0x27) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}


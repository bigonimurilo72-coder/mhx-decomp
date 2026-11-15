// FUN_088a4be0 @ 088a4be0 (size 496)

void FUN_088a4be0(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_08804020(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x72) = 0;
      FUN_0880701c(param_1,0x1b,1,0x10);
      FUN_0894d068(0xd8,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      if (*(ushort *)(param_1 + 0x314) < 9) {
        FUN_0880701c(param_1,2,0,0x10);
        cVar2 = *(char *)(param_1 + 0x26);
      }
      else {
        FUN_0880701c(param_1,0,0,0x10);
        cVar2 = *(char *)(param_1 + 0x26);
      }
      *(undefined1 *)(param_1 + 0xe4) = 0;
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
  }
  else if ((bVar1 < 3) && (iVar4 = FUN_088a35e0(param_1), iVar4 == 0)) {
    if ((*(char *)(param_1 + 0x83) == '\0') && (*(ushort *)(param_1 + 0x314) < 0x10)) {
      *(undefined1 *)(param_1 + 0x83) = 1;
      FUN_08804544(param_1,0x3009b);
      *(undefined4 *)(param_1 + 0x14) = 0x41f00000;
    }
    iVar4 = FUN_088a33b4(param_1);
    if (iVar4 == 0) {
      fVar5 = *(float *)(param_1 + 0x14) - DAT_089ef680;
      *(float *)(param_1 + 0x14) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        bVar3 = (int)fVar5 == 0;
      }
      else {
        bVar3 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        if (*(char *)(param_1 + 0x78) == '\0') {
          FUN_088a4a2c(param_1,0);
        }
        else {
          FUN_088a3438(param_1);
        }
      }
    }
  }
  return;
}


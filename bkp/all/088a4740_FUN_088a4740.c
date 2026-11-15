// FUN_088a4740 @ 088a4740 (size 748)

void FUN_088a4740(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 6) {
    if (bVar1 == 1) {
      FUN_088040d8(param_1);
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - DAT_089ef680;
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0xe4) = 10;
        FUN_0880701c(param_1,0x19,0,0x10);
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      FUN_088040d8(param_1);
      fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        bVar2 = (int)fVar5 == 0;
      }
      else {
        bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + 0xe4) = 10;
        *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0xa8) + 53.0;
        FUN_0880701c(param_1,1,0,0x10);
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      iVar4 = FUN_088a35e0(param_1);
      if (iVar4 == 0) {
        if ((*(char *)(param_1 + 0x83) == '\0') && (*(ushort *)(param_1 + 0x314) < 0x10)) {
          *(undefined1 *)(param_1 + 0x83) = 1;
          FUN_08804544(param_1,0x3009b);
        }
        iVar4 = FUN_088a33b4(param_1);
        if (iVar4 == 0) {
          fVar5 = *(float *)(param_1 + 0x14) - DAT_089ef680;
          *(float *)(param_1 + 0x14) = fVar5;
          if (fVar5 < 2.1474836e+09) {
            bVar2 = (int)fVar5 == 0;
          }
          else {
            bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
          }
          if (bVar2) {
            FUN_088a3438(param_1);
          }
        }
      }
    }
    else if (bVar1 == 4) {
      FUN_08804020(param_1);
      fVar5 = *(float *)(param_1 + 0xa8) + 53.0;
      if (*(float *)(param_1 + 0x30) < fVar5) {
        *(float *)(param_1 + 0x30) = fVar5;
        *(undefined1 *)(param_1 + 0x26) = 3;
      }
    }
    else if (bVar1 == 5) {
      FUN_08804020(param_1);
      fVar5 = *(float *)(param_1 + 0xa8) + 53.0;
      if (fVar5 < *(float *)(param_1 + 0x30)) {
        *(float *)(param_1 + 0x30) = fVar5;
        *(undefined1 *)(param_1 + 0x26) = 3;
      }
    }
    else {
      uVar3 = FUN_088078bc(param_1);
      if ((uVar3 & 0x1000) != 0) {
        *(undefined1 *)(param_1 + 0x72) = 1;
        *(undefined4 *)(param_1 + 0x48) = 0x3fde6b51;
        *(undefined4 *)(param_1 + 0x54) = 0xbced3d86;
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
        FUN_0894d068(0xd5,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
  }
  return;
}


// FUN_08891614 @ 08891614 (size 724)

void FUN_08891614(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      *(undefined2 *)(param_1 + 0xde) = 0x100;
      FUN_0880701c(param_1,0x32,1,0x10);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 1) == 0) {
        FUN_08804544(param_1,0x30079);
      }
      else {
        FUN_08804544(param_1,0x30078);
      }
      uVar2 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar2;
      *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
      }
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        *(undefined4 *)(param_1 + 0x48) = 0x3ff00000;
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 0x40200000;
      }
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(undefined1 *)(param_1 + 0x26) = 1;
      return;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x33,0,0x10);
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  else if (2 < bVar1) {
    if (3 < bVar1) {
      return;
    }
    sVar5 = *(short *)(param_1 + 0x74) + -1;
    *(short *)(param_1 + 0x74) = sVar5;
    if (sVar5 == 0) {
      FUN_08804544(param_1,0x30083);
      FUN_0894dd34(0x31,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    FUN_0888df5c(param_1);
    fVar6 = (float)FUN_08926248(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
    iVar4 = FUN_0888e1ac(param_1);
    if (((iVar4 == 0) && (fVar6 < 40.0)) && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
      *(undefined1 *)(param_1 + 0x25) = 7;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((((uVar3 & 1) != 0) && (60.0 < fVar6)) &&
       ((*(short *)(DAT_08a27a00 + 0x314) != 0 &&
        (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0xac))))) {
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  FUN_088041b4(param_1);
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x34,1,0x10);
    *(undefined2 *)(param_1 + 0x74) = 2;
    *(undefined1 *)(param_1 + 0x26) = 3;
  }
  return;
}


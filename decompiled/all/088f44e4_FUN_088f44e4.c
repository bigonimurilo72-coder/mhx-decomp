// FUN_088f44e4 @ 088f44e4 (size 492)

void FUN_088f44e4(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  float fVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0x6b) == '\0') {
      fVar3 = 80.0;
      fVar4 = 12.0;
    }
    else {
      fVar3 = 60.0;
      fVar4 = 42.0;
    }
    fVar4 = fVar4 / fVar3;
    fVar3 = fVar3 * 0.5;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      fVar4 = -fVar4;
    }
    *(float *)(param_1 + 0x44) = fVar4;
    *(float *)(param_1 + 0x48) = (fVar3 * fVar3 * 0.075 + 20.0) / fVar3;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    FUN_0880701c(param_1,0xc,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
      FUN_0880701c(param_1,0xd,1,0x10);
      uVar2 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar2;
      uVar2 = 0xf000;
      if (*(short *)(param_1 + 0x66) != -0x4000) {
        uVar2 = *(undefined2 *)(param_1 + 0x62);
      }
      *(undefined2 *)(param_1 + 0x62) = uVar2;
      FUN_0894dd34(0x1a,param_1 + 0x2c,*(short *)(param_1 + 0x66));
      FUN_08804544(param_1,0x10078);
    }
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) == '\0') {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        *(short *)(param_1 + 0x62) =
             (short)(int)((float)*(ushort *)(param_1 + 0x62) - DAT_089ef680 * 608.0);
      }
      else {
        *(short *)(param_1 + 0x62) =
             (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 608.0);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


// FUN_08873b88 @ 08873b88 (size 1296)

void FUN_08873b88(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      FUN_08804094(param_1);
      if (4.3333335 <= *(float *)(param_1 + 0x44)) {
        *(undefined1 *)(param_1 + 0xac) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      else {
        fVar5 = *(float *)(param_1 + 0x10);
        if (fVar5 < 2.1474836e+09) {
          uVar2 = (uint)fVar5;
        }
        else {
          uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
        }
        if (0x59 < uVar2) {
          *(undefined4 *)(param_1 + 0x50) = 0x3e4ccccd;
          *(undefined1 *)(param_1 + 0xac) = 1;
        }
      }
      if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
        iVar3 = FUN_088043bc(0x42200000,param_1,DAT_08a27a00);
        if (iVar3 != 0) {
          iVar3 = *(int *)(param_1 + 0x74);
          goto LAB_08874008;
        }
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      FUN_08804094(param_1);
      if (4.3333335 <= *(float *)(param_1 + 0x44)) {
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined1 *)(param_1 + 0xac) = 0;
      }
      else {
        fVar5 = *(float *)(param_1 + 0x10);
        if (fVar5 < 2.1474836e+09) {
          uVar2 = (uint)fVar5;
        }
        else {
          uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
        }
        if (0x59 < uVar2) {
          *(undefined4 *)(param_1 + 0x50) = 0x3e4ccccd;
          *(undefined1 *)(param_1 + 0xac) = 1;
        }
      }
      *(undefined2 *)(param_1 + 0x60) = 0x4000;
      fVar5 = DAT_089ef680 * 1092.0;
      *(undefined2 *)(param_1 + 100) = 0x4000;
      *(short *)(param_1 + 0x62) = (short)(int)((float)*(ushort *)(param_1 + 0x62) - fVar5);
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
      fVar5 = *(float *)(iVar3 + 0x34) - *(float *)(param_1 + 0x30);
      if (fVar5 < 0.0) {
        fVar5 = *(float *)(param_1 + 0x30) - *(float *)(iVar3 + 0x34);
      }
      FUN_0880dbfc(0x41000000,fVar5 * 1.5,-(fVar5 * 1.5),0,0,0,param_1,param_1 + 0x2c4);
      fVar5 = *(float *)(param_1 + 0x14);
      if (fVar5 < 2.1474836e+09) {
        uVar2 = (uint)fVar5;
      }
      else {
        uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3b < uVar2) {
        *(undefined2 *)(param_1 + 0x60) = 0;
        *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
        *(undefined2 *)(param_1 + 100) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      *(float *)(param_1 + 0x14) = fVar5 + DAT_089ef680;
    }
    else if (bVar1 == 3) {
      FUN_08804094(param_1);
      if (4.3333335 <= *(float *)(param_1 + 0x44)) {
        *(undefined1 *)(param_1 + 0xac) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      else {
        fVar5 = *(float *)(param_1 + 0x10);
        if (fVar5 < 2.1474836e+09) {
          uVar2 = (uint)fVar5;
        }
        else {
          uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
        }
        if (0x59 < uVar2) {
          *(undefined4 *)(param_1 + 0x50) = 0x3e4ccccd;
          *(undefined1 *)(param_1 + 0xac) = 1;
        }
      }
      uVar4 = FUN_088044dc(param_1);
      iVar3 = FUN_088041e8(uVar4,param_1);
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
    }
    else if (bVar1 == 4) {
      if (*(float *)(param_1 + 0x44) <= 0.0) {
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x70);
        *(undefined2 *)(param_1 + 0x60) = 0xc000;
      }
      else {
        *(short *)(param_1 + 0x60) =
             (short)(int)((float)*(ushort *)(param_1 + 0x60) - DAT_089ef680 * 2048.0);
        FUN_08926514(*(undefined4 *)(param_1 + 0x70),-0x4000 - *(short *)(param_1 + 0x60),
                     param_1 + 0x44);
      }
      FUN_08804000(param_1);
      FUN_08804020(param_1);
      uVar4 = FUN_088044dc(param_1);
      iVar3 = FUN_088041e8(uVar4,param_1);
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x40555555;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0x74);
LAB_08874008:
  if (*(char *)(param_1 + 0xac) == '\0') {
    FUN_0895b2e0(*(undefined4 *)(iVar3 + 0xcc),0);
  }
  else {
    FUN_0895b2e0(*(undefined4 *)(iVar3 + 0xcc),1);
  }
  iVar3 = FUN_08873720(param_1);
  if ((iVar3 != 0) && (*(char *)(param_1 + 0x26) != '\x04')) {
    *(undefined2 *)(param_1 + 0x60) = 0;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined2 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x44);
    *(undefined1 *)(param_1 + 0x26) = 4;
  }
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  return;
}


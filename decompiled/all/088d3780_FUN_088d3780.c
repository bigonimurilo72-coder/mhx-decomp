// FUN_088d3780 @ 088d3780 (size 484)

void FUN_088d3780(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x12,0,0x10);
    FUN_088078bc(param_1);
    uVar4 = 0x3f800000;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar4 = 0xbf800000;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar4;
    FUN_08804544(param_1,0x10024);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 3) != 0) {
      FUN_08804544(param_1,0x10024);
    }
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    FUN_08804000(param_1);
    uVar1 = *(ushort *)(param_1 + 0x66);
    uVar2 = FUN_088058ac(param_1);
    if (uVar1 == uVar2) {
      fVar5 = *(float *)(param_1 + 0x10);
      if (fVar5 < 0.0) {
        fVar5 = -fVar5;
      }
      if ((fVar5 <= 60.0) || (iVar3 = FUN_088043bc(0x42200000,param_1,DAT_08a27a00), iVar3 != 0)) {
        fVar5 = *(float *)(param_1 + 0x10);
        if (fVar5 < 0.0) {
          fVar5 = -fVar5;
        }
        if (90.0 < fVar5) {
          *(undefined1 *)(param_1 + 0x25) = 7;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
        else {
          iVar3 = FUN_088043bc(0x42200000,param_1,DAT_08a27a00);
          if (iVar3 != 0) {
            *(undefined1 *)(param_1 + 0x25) = 4;
            *(undefined1 *)(param_1 + 0x26) = 0;
          }
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 6;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 7;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


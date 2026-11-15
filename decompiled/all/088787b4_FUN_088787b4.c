// FUN_088787b4 @ 088787b4 (size 764)

void FUN_088787b4(int param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(int *)(param_1 + 0x90) == 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_0880701c(param_1,7,1,0x10);
      *(undefined4 *)(param_1 + 0x2d4) = 0x40a00000;
      if (*(char *)(param_1 + 0x6b) != '\0') {
        *(undefined2 *)(param_1 + 0x316) = 0;
      }
    }
  }
  else if (bVar1 < 2) {
    *(byte *)(param_1 + 0x26) = bVar1 + 1;
    *(undefined4 *)(param_1 + 0x48) = 0xbfe00000;
  }
  else if (bVar1 < 3) {
    fVar4 = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x2c);
    fVar3 = -0.1;
    if (fVar4 < 0.0) {
      fVar4 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x84);
    }
    if (fVar4 < 1.0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (*(float *)(param_1 + 0x48) < -0.1) {
      fVar3 = *(float *)(param_1 + 0x48) + DAT_089ef680 * 0.05;
    }
    *(float *)(param_1 + 0x48) = fVar3;
    FUN_0880e200(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),param_1 + 0x2c);
    if ((*(short *)(DAT_08a27a00 + 0x314) == 0) || (*(short *)(param_1 + 0x14e) != 0)) {
      *(undefined1 *)(param_1 + 0x25) = 4;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0880701c(param_1,0xb,1,0x10);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else if (*(float *)(param_1 + 0x7c) < *(float *)(param_1 + 0x30)) {
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
      fVar3 = *(float *)(iVar2 + 0x34);
      iVar2 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),0);
      fVar4 = *(float *)(iVar2 + 0x34);
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
      fVar5 = *(float *)(iVar2 + 0x30);
      iVar2 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),0);
      fVar6 = *(float *)(iVar2 + 0x30);
      iVar2 = FUN_08840804(DAT_08a27a00);
      if ((((iVar2 != 0) && (iVar2 = FUN_08840a34(DAT_08a27a00), iVar2 != 0)) && (fVar3 < fVar4)) &&
         (fVar4 < *(float *)(param_1 + 0x30))) {
        fVar3 = fVar5 - fVar6;
        if (fVar3 < 0.0) {
          fVar3 = fVar6 - fVar5;
        }
        if (fVar3 < 6.0) {
          *(undefined1 *)(param_1 + 0x25) = 3;
          *(undefined4 *)(param_1 + 0x10) = 0x42b40000;
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
          *(undefined2 *)(param_1 + 0x316) = 0;
          *(undefined1 *)(param_1 + 0xe4) = 5;
          FUN_0880701c(param_1,8,1,0x10);
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 4;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0880701c(param_1,0xb,1,0x10);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}


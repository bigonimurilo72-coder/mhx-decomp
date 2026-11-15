// FUN_0895506c @ 0895506c (size 924)

void FUN_0895506c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  short *psVar5;
  uint uVar6;
  float fVar7;
  
  if ((*(float *)(DAT_08a27a00 + 0x2c) <= 900.0) || (1680.0 <= *(float *)(DAT_08a27a00 + 0x2c))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  if (*(byte *)(param_1 + 0x6b) == 0) {
    if (*(char *)(param_1 + 0x70) == '\0') {
      if (*(float *)(param_1 + 0x2c) + 10.0 < *(float *)(DAT_08a27a00 + 0x2c)) {
        iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
        iVar3 = param_1 + *(short *)(&DAT_089c86e0 + iVar2);
        pcVar4 = (code *)(&PTR_LAB_089c86e4)[(uint)*(byte *)(param_1 + 0x25) * 2];
        if (*(short *)(&DAT_089c86e2 + iVar2) != 0) {
          psVar5 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089c86e2 + iVar2) * 8);
          pcVar4 = *(code **)(psVar5 + 2);
          iVar3 = iVar3 + *psVar5;
        }
        (*pcVar4)(iVar3);
        cVar1 = *(char *)(param_1 + 0x71);
      }
      else {
        cVar1 = *(char *)(param_1 + 0x71);
      }
      goto LAB_08955378;
    }
    iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
    iVar3 = param_1 + *(short *)(&DAT_089c86e0 + iVar2);
    pcVar4 = (code *)(&PTR_LAB_089c86e4)[(uint)*(byte *)(param_1 + 0x25) * 2];
    if (*(short *)(&DAT_089c86e2 + iVar2) != 0) {
      psVar5 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089c86e2 + iVar2) * 8);
      pcVar4 = *(code **)(psVar5 + 2);
      iVar3 = iVar3 + *psVar5;
    }
    (*pcVar4)(iVar3);
    if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c)) {
      *(undefined1 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x43340000;
    }
  }
  else if ((*(byte *)(param_1 + 0x6b) & 8) == 0) {
    if (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c) - 100.0) {
      cVar1 = *(char *)(param_1 + 0x71);
      goto LAB_08955378;
    }
    if (*(float *)(param_1 + 0x2c) + 100.0 <= *(float *)(DAT_08a27a00 + 0x2c)) {
      cVar1 = *(char *)(param_1 + 0x71);
      goto LAB_08955378;
    }
    iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
    iVar3 = param_1 + *(short *)(&DAT_089c86e0 + iVar2);
    pcVar4 = (code *)(&PTR_LAB_089c86e4)[(uint)*(byte *)(param_1 + 0x25) * 2];
    if (*(short *)(&DAT_089c86e2 + iVar2) != 0) {
      psVar5 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089c86e2 + iVar2) * 8);
      iVar3 = iVar3 + *psVar5;
      pcVar4 = *(code **)(psVar5 + 2);
    }
    (*pcVar4)(iVar3);
  }
  else {
    if (*(char *)(param_1 + 0x70) == '\0') {
      if (*(float *)(DAT_08a27a00 + 0x2c) < *(float *)(param_1 + 0x2c) - 10.0) {
        iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
        iVar3 = param_1 + *(short *)(&DAT_089c86e0 + iVar2);
        pcVar4 = (code *)(&PTR_LAB_089c86e4)[(uint)*(byte *)(param_1 + 0x25) * 2];
        if (*(short *)(&DAT_089c86e2 + iVar2) != 0) {
          psVar5 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089c86e2 + iVar2) * 8);
          pcVar4 = *(code **)(psVar5 + 2);
          iVar3 = iVar3 + *psVar5;
        }
        (*pcVar4)(iVar3);
        cVar1 = *(char *)(param_1 + 0x71);
      }
      else {
        cVar1 = *(char *)(param_1 + 0x71);
      }
      goto LAB_08955378;
    }
    iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
    iVar3 = param_1 + *(short *)(&DAT_089c86e0 + iVar2);
    pcVar4 = (code *)(&PTR_LAB_089c86e4)[(uint)*(byte *)(param_1 + 0x25) * 2];
    if (*(short *)(&DAT_089c86e2 + iVar2) != 0) {
      psVar5 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089c86e2 + iVar2) * 8);
      pcVar4 = *(code **)(psVar5 + 2);
      iVar3 = iVar3 + *psVar5;
    }
    (*pcVar4)(iVar3);
    if (*(float *)(param_1 + 0x2c) < *(float *)(DAT_08a27a00 + 0x2c)) {
      *(undefined1 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x43340000;
    }
  }
  cVar1 = *(char *)(param_1 + 0x71);
LAB_08955378:
  fVar7 = *(float *)(param_1 + 0x14);
  if (cVar1 == '\x01') {
    if (fVar7 < 2.1474836e+09) {
      uVar6 = (uint)fVar7;
    }
    else {
      uVar6 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar6 % 3 == 0) {
      FUN_08804544(param_1,0x10045);
      fVar7 = 0.0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  *(float *)(param_1 + 0x14) = fVar7 + DAT_089ef680;
  return;
}


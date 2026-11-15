// FUN_0895315c @ 0895315c (size 976)

void FUN_0895315c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    iVar3 = FUN_0881861c(&DAT_089f2a00,1,0);
    if (iVar3 == 0) {
      bVar1 = *(byte *)(param_1 + 0x6b);
    }
    else {
      if (DAT_089f2a04 != param_1) {
        if (param_1 == 0) {
          return;
        }
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
        return;
      }
      bVar1 = *(byte *)(param_1 + 0x6b);
    }
    iVar3 = (uint)bVar1 * 0x20;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(&DAT_089c84c0 + iVar3);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(&DAT_089c84c4 + iVar3);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(&DAT_089c84c8 + iVar3);
    uVar9 = *(undefined4 *)(&DAT_089c84cc + iVar3);
    *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + '\x01';
    *(undefined4 *)(param_1 + 0x7c) = uVar9;
  }
  uVar9 = *(undefined4 *)(DAT_08a27a00 + 0x30);
  uVar11 = *(undefined4 *)(DAT_08a27a00 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = uVar9;
  *(undefined4 *)(param_1 + 0x34) = uVar11;
  bVar2 = false;
  if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x70)) {
    bVar2 = true;
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x70);
  }
  else if (*(float *)(param_1 + 0x74) < *(float *)(param_1 + 0x2c)) {
    bVar2 = true;
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x74);
  }
  if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x78)) {
    bVar2 = true;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x78);
  }
  else if (*(float *)(param_1 + 0x7c) < *(float *)(param_1 + 0x30)) {
    bVar2 = true;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x7c);
  }
  if (bVar2) {
    iVar3 = FUN_088041e8(0x41a00000,param_1);
    if ((iVar3 != 0) && (param_1 != 0)) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    fVar10 = *(float *)(param_1 + 0x10);
    if (fVar10 < 2.1474836e+09) {
      iVar3 = (int)fVar10;
    }
    else {
      iVar3 = (int)(fVar10 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 == 0) {
      iVar4 = FUN_08805638(0x360);
      iVar3 = 0;
      if (iVar4 != 0) {
        FUN_0880cd58(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar4 + 800) = 0;
        *(undefined4 *)(iVar4 + 0x324) = 0;
        *(undefined4 *)(iVar4 + 0x328) = 0;
        *(undefined4 *)(iVar4 + 0x32c) = 0;
        *(undefined4 *)(iVar4 + 0x330) = 0;
        *(undefined1 *)(iVar4 + 0x358) = 0;
        *(undefined1 *)(iVar4 + 0x359) = 0;
        uVar5 = 0;
        iVar3 = iVar4;
        do {
          *(undefined4 *)(iVar3 + 0x334) = 0;
          uVar5 = uVar5 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar5 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cbef0;
        iVar3 = iVar4;
      }
      *(undefined1 *)(iVar3 + 0x68) = 4;
      *(undefined1 *)(iVar3 + 0x69) = 1;
      *(undefined1 *)(iVar3 + 0x6a) = 0;
      *(undefined1 *)(iVar3 + 0x6b) = 0;
      if (*(char *)(param_1 + 0x6b) == '\0') {
        pfVar8 = (float *)&DAT_089c8510;
        iVar7 = 0;
        iVar4 = -1;
        fVar10 = 300000.0;
        do {
          fVar12 = DAT_08a27880 - *pfVar8;
          if (fVar12 < 0.0) {
            fVar12 = *pfVar8 - DAT_08a27880;
          }
          iVar6 = iVar7;
          if (fVar10 <= fVar12) {
            iVar6 = iVar4;
            fVar12 = fVar10;
          }
          iVar7 = iVar7 + 1;
          pfVar8 = pfVar8 + 1;
          iVar4 = iVar6;
          fVar10 = fVar12;
        } while (iVar7 < 5);
        *(undefined4 *)(iVar3 + 0x2c) = (&DAT_089c8510)[iVar6];
      }
      else {
        *(float *)(iVar3 + 0x2c) = DAT_08a27880;
      }
      *(float *)(iVar3 + 0x30) = DAT_08a27884 + 50.0;
      *(undefined4 *)(iVar3 + 0x70) =
           *(undefined4 *)(&DAT_089c84b0 + (uint)*(byte *)(param_1 + 0x6b) * 0x20);
      *(undefined4 *)(iVar3 + 0x78) =
           *(undefined4 *)(&DAT_089c84b4 + (uint)*(byte *)(param_1 + 0x6b) * 0x20);
      *(undefined4 *)(iVar3 + 0x74) =
           *(undefined4 *)(&DAT_089c84b8 + (uint)*(byte *)(param_1 + 0x6b) * 0x20);
      *(undefined4 *)(iVar3 + 0x7c) =
           *(undefined4 *)(&DAT_089c84bc + (uint)*(byte *)(param_1 + 0x6b) * 0x20);
      *(undefined4 *)(param_1 + 0x10) = 0x43960000;
    }
    else {
      *(float *)(param_1 + 0x10) = fVar10 - DAT_089ef680;
    }
  }
  return;
}


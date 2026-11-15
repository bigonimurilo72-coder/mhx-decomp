// FUN_08946f10 @ 08946f10 (size 800)

int FUN_08946f10(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  
  uVar10 = *param_1;
  uVar9 = param_1[1];
  uVar11 = param_1[2];
  if (param_2 != 0) {
    if (param_2 == 3) {
      bVar6 = false;
      bVar1 = false;
      uVar7 = 0;
      fVar12 = ((float)*(ushort *)(DAT_08a27a00 + 0x314) * 100.0) /
               (float)*(byte *)(DAT_08a27a00 + 0x35f);
      uVar4 = 0;
      do {
        iVar2 = FUN_08821598(&DAT_08a27828,uVar4);
        if (-1 < iVar2) {
          if (iVar2 < 0x20) {
            bVar6 = true;
          }
          else {
            bVar1 = true;
          }
        }
        uVar7 = uVar7 + 1;
        uVar4 = uVar7 & 0xff;
      } while ((int)uVar7 < 4);
      param_2 = 9;
      if (*(ushort *)(DAT_08a27a00 + 0x314) < 4) {
        if (bVar1) {
          param_2 = 0xc;
        }
      }
      else if (100.0 <= fVar12) {
        param_2 = 4;
        if (((DAT_08a27858 & 0x100) == 0) && (param_2 = 4, bVar6)) {
          param_2 = 3;
        }
      }
      else {
        param_2 = 5;
        if ((fVar12 < 75.0) && (param_2 = 6, fVar12 < 50.0)) {
          if (25.0 <= fVar12) {
            param_2 = 7;
            if (bVar1) {
              param_2 = 10;
            }
          }
          else {
            param_2 = 8;
            if (bVar1) {
              param_2 = 0xb;
            }
          }
        }
      }
    }
    uVar4 = FUN_08922efc(&DAT_08a27878);
    iVar2 = 0;
    iVar8 = 5;
    pbVar5 = &DAT_089bbe03 + param_2 * 6;
    do {
      iVar2 = iVar2 + (uint)*pbVar5;
      if ((int)(uVar4 % 100) < iVar2) {
        iVar3 = FUN_0880abc0(0x380);
        iVar2 = 0;
        if (iVar3 != 0) {
          FUN_0880ad38(iVar3);
          *(undefined **)(iVar3 + 0xb0) = &DAT_089ceb28;
          iVar2 = iVar3;
        }
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0x68) = 3;
          *(undefined1 *)(iVar2 + 0x69) = 0x60;
          *(undefined1 *)(iVar2 + 0x6a) = *(undefined1 *)(iVar8 + 0x89bbdf8);
          if ((*(char *)(iVar2 + 0x6a) == '\x06') && (*(char *)(DAT_08a27a00 + 0x69) == '\x01')) {
            *(undefined1 *)(iVar2 + 0x6a) = 7;
          }
          *(undefined1 *)(iVar2 + 0x6b) = 5;
          *(undefined4 *)(iVar2 + 0x2c) = uVar10;
          *(undefined4 *)(iVar2 + 0x30) = uVar9;
          *(undefined4 *)(iVar2 + 0x34) = uVar11;
          *(undefined4 *)(iVar2 + 0x34) = 0;
        }
        return iVar2;
      }
      iVar8 = iVar8 + -1;
      pbVar5 = pbVar5 + -1;
    } while (0 < iVar8);
  }
  return 0;
}


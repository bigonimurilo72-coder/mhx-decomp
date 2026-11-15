// FUN_088902a0 @ 088902a0 (size 1140)

void FUN_088902a0(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  float fVar9;
  undefined1 uStack_60;
  undefined1 auStack_5f [15];
  undefined1 local_50 [8];
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      *(undefined2 *)(param_1 + 0xde) = 0x100;
      FUN_0880701c(param_1,0x2a,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x2b,0,0x10);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      if ((uVar3 & 1) == 0) {
        FUN_08804544(param_1,0x3007e);
      }
      else {
        FUN_08804544(param_1,0x3007d);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0x41f00000;
      *(undefined2 *)(param_1 + 0x74) = 5;
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  }
  else if (bVar1 < 3) {
    if (*(uint *)(*(int *)(param_1 + 200) + 0xb4) == (uint)*(ushort *)(param_1 + 0x74)) {
      if (*(ushort *)(param_1 + 0x74) == 5) {
        *(undefined2 *)(param_1 + 0x74) = 0x1b;
      }
      else {
        *(undefined2 *)(param_1 + 0x74) = 5;
      }
      FUN_08804544(param_1,0x30085);
    }
    fVar9 = *(float *)(param_1 + 0x18) - DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar2 = (int)fVar9 == 0;
    }
    else {
      bVar2 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x18) = 0x41f00000;
      iVar5 = 0;
      if ((uint)DAT_08a27852 * 3 != -3) {
        do {
          iVar4 = FUN_08805638(0x360);
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else {
            FUN_0880cd58(iVar4);
            *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
            *(undefined4 *)(iVar4 + 800) = 0;
            *(undefined4 *)(iVar4 + 0x324) = 0;
            *(undefined4 *)(iVar4 + 0x328) = 0;
            *(undefined4 *)(iVar4 + 0x32c) = 0;
            *(undefined4 *)(iVar4 + 0x330) = 0;
            *(undefined1 *)(iVar4 + 0x358) = 0;
            *(undefined1 *)(iVar4 + 0x359) = 0;
            uVar3 = 0;
            iVar6 = iVar4;
            do {
              *(undefined4 *)(iVar6 + 0x334) = 0;
              uVar3 = uVar3 + 1;
              iVar6 = iVar6 + 4;
            } while (uVar3 < 8);
            *(undefined **)(iVar4 + 0xb0) = &DAT_089ccd70;
          }
          if (iVar4 != 0) {
            while( true ) {
              uVar3 = FUN_08922efc(&DAT_08a27878);
              uVar3 = uVar3 % 0xf;
              iVar6 = 0;
              puVar8 = &uStack_60;
              if (iVar5 < 1) break;
              while (iVar7 = iVar6 + 1, (int)(char)puVar8[0x10] != uVar3) {
                puVar8 = auStack_5f + iVar6;
                iVar6 = iVar7;
                if (iVar5 <= iVar7) goto LAB_08890590;
              }
            }
LAB_08890590:
            local_50[iVar5] = (char)uVar3;
            *(int *)(iVar4 + 0x98) = param_1;
            *(undefined4 *)(iVar4 + 0x9c) = *(undefined4 *)(param_1 + 8);
            *(float *)(iVar4 + 0x2c) = (*(float *)(param_1 + 0xa0) - 15.0) + (float)uVar3 * 10.0;
            fVar9 = *(float *)(param_1 + 0xa8);
            *(undefined4 *)(iVar4 + 0x34) = 0;
            *(float *)(iVar4 + 0x30) = fVar9 + 35.0;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)((uint)DAT_08a27852 * 3 + 3));
      }
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      fVar9 = *(float *)(param_1 + 0x14);
      if (fVar9 < 2.1474836e+09) {
        uVar3 = (uint)fVar9;
      }
      else {
        uVar3 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar3 < 4) {
        *(float *)(param_1 + 0x14) = fVar9 + DAT_089ef680;
      }
      else {
        FUN_08804544(param_1,0x3007b);
        FUN_08804544(param_1,0x30087);
        *(undefined1 *)(param_1 + 0x26) = 3;
      }
    }
  }
  else if ((bVar1 < 4) && (iVar5 = FUN_0888e3cc(param_1,(uint)DAT_08a27852 * 6 + 8), iVar5 != 0)) {
    FUN_0880701c(param_1,2,0,0x10);
    *(undefined2 *)(param_1 + 0x66) = 0x8000;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    FUN_0888dfcc(param_1);
    *(undefined1 *)(param_1 + 0x25) = 5;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  return;
}


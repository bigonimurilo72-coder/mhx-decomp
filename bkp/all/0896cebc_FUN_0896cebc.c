// FUN_0896cebc @ 0896cebc (size 1680)

void FUN_0896cebc(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  
  FUN_0896bd18();
  fVar1 = DAT_089ef680;
  iVar2 = (int)(short)param_1[0x10];
  local_50 = 0;
  if (0 < iVar2) {
    piVar9 = param_1;
    do {
      iVar7 = *piVar9;
      iVar10 = 0;
      fVar13 = *(float *)(iVar7 + 0x54) * fVar1;
      fVar14 = *(float *)(iVar7 + 0x50) * fVar1;
      if (*(char *)(iVar7 + 0xcf) != '\0') {
        iVar2 = 0;
        do {
          iVar8 = *(int *)(iVar7 + 0x15c) + iVar2;
          if (*(char *)(*(int *)(iVar7 + 0x15c) + iVar2 + 0xea) == '\0') {
LAB_0896d4b0:
            iVar7 = *piVar9;
          }
          else {
            fVar11 = *(float *)(iVar8 + 0xe0) + DAT_089ef680;
            *(float *)(iVar8 + 0xe0) = fVar11;
            fVar12 = (float)*(int *)(iVar8 + 0x80);
            if (*(int *)(iVar8 + 0x80) < 0) {
              fVar12 = fVar12 + 4.2949673e+09;
            }
            if (fVar12 <= fVar11) {
              *(undefined1 *)(iVar8 + 0xea) = 0;
              iVar7 = *piVar9;
              *(short *)(param_1 + 0x11) = (short)param_1[0x11] + -1;
              *(short *)(iVar7 + 0x17e) = *(short *)(iVar7 + 0x17e) + -1;
              goto LAB_0896d4b0;
            }
            *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar8 + 0x20);
            *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(iVar8 + 0x24);
            *(undefined4 *)(iVar8 + 0x38) = *(undefined4 *)(iVar8 + 0x28);
            *(undefined4 *)(iVar8 + 0x3c) = *(undefined4 *)(iVar8 + 0x2c);
            local_54 = *(float *)(iVar8 + 0x40) * fVar1;
            local_58 = *(float *)(iVar8 + 0x44) * fVar1;
            local_5c = *(float *)(iVar8 + 0x48) * fVar1;
            local_60 = *(float *)(iVar8 + 0x4c) * fVar1;
            *(float *)(iVar8 + 0x20) = *(float *)(iVar8 + 0x20) + local_54;
            *(float *)(iVar8 + 0x24) = *(float *)(iVar8 + 0x24) + local_58;
            *(float *)(iVar8 + 0x28) = *(float *)(iVar8 + 0x28) + local_5c;
            *(float *)(iVar8 + 0x2c) = *(float *)(iVar8 + 0x2c) + local_60;
            iVar7 = *piVar9;
            if ((*(uint *)(iVar7 + 0xc0) & 0x2000) == 0) {
              *(float *)(iVar8 + 0x44) = *(float *)(iVar8 + 0x44) - fVar13;
            }
            else {
              local_70 = *(float *)(iVar7 + 0x20) - *(float *)(iVar8 + 0x20);
              local_6c = *(float *)(iVar7 + 0x24) - *(float *)(iVar8 + 0x24);
              local_68 = *(float *)(iVar7 + 0x28) - *(float *)(iVar8 + 0x28);
              local_64 = 0.0 - *(float *)(iVar8 + 0x2c);
              FUN_089260d0(&local_70,&local_70);
              local_70 = local_70 * fVar13;
              local_6c = local_6c * fVar13;
              local_68 = local_68 * fVar13;
              local_64 = local_64 * fVar13;
              *(float *)(iVar8 + 0x40) = *(float *)(iVar8 + 0x40) + local_70;
              *(float *)(iVar8 + 0x44) = *(float *)(iVar8 + 0x44) + local_6c;
              *(float *)(iVar8 + 0x48) = *(float *)(iVar8 + 0x48) + local_68;
              *(float *)(iVar8 + 0x4c) = *(float *)(iVar8 + 0x4c) + local_64;
            }
            local_80 = 0.0;
            local_7c = 0.0;
            local_78 = 0.0;
            local_74 = 0.0;
            FUN_089260d0(&local_80,iVar8 + 0x40);
            local_80 = local_80 * fVar14;
            local_7c = local_7c * fVar14;
            local_78 = local_78 * fVar14;
            local_74 = local_74 * fVar14;
            *(float *)(iVar8 + 0x40) = *(float *)(iVar8 + 0x40) + local_80;
            *(float *)(iVar8 + 0x44) = *(float *)(iVar8 + 0x44) + local_7c;
            *(float *)(iVar8 + 0x48) = *(float *)(iVar8 + 0x48) + local_78;
            *(float *)(iVar8 + 0x4c) = *(float *)(iVar8 + 0x4c) + local_74;
            if ((*(uint *)(*piVar9 + 0xc0) & 0x10000) == 0) {
              uVar3 = *(uint *)(*piVar9 + 0xc0);
            }
            else {
              *(float *)(iVar8 + 0x70) = *(float *)(iVar8 + 0x70) + *(float *)(iVar8 + 0xd8) * fVar1
              ;
              *(float *)(iVar8 + 0x74) = *(float *)(iVar8 + 0x74) + *(float *)(iVar8 + 0xdc) * fVar1
              ;
              uVar3 = *(uint *)(*piVar9 + 0xc0);
            }
            if ((uVar3 & 0x8000) != 0) {
              iVar4 = 0;
              iVar7 = iVar8;
              iVar5 = iVar8;
              do {
                fVar11 = (float)*(byte *)(iVar7 + 0x60) + *(float *)(iVar5 + 0x98) * fVar1;
                uVar6 = 0xff;
                if ((fVar11 <= 255.0) && (uVar6 = 0, 0.0 <= fVar11)) {
                  uVar6 = (undefined1)(int)fVar11;
                }
                *(undefined1 *)(iVar7 + 0x60) = uVar6;
                fVar11 = (float)*(byte *)(iVar7 + 0x61) + *(float *)(iVar5 + 0x9c) * fVar1;
                uVar6 = 0xff;
                if ((fVar11 <= 255.0) && (uVar6 = 0, 0.0 <= fVar11)) {
                  uVar6 = (undefined1)(int)fVar11;
                }
                *(undefined1 *)(iVar7 + 0x61) = uVar6;
                fVar11 = (float)*(byte *)(iVar7 + 0x62) + *(float *)(iVar5 + 0xa0) * fVar1;
                uVar6 = 0xff;
                if ((fVar11 <= 255.0) && (uVar6 = 0, 0.0 <= fVar11)) {
                  uVar6 = (undefined1)(int)fVar11;
                }
                *(undefined1 *)(iVar7 + 0x62) = uVar6;
                fVar11 = (float)*(byte *)(iVar7 + 99) + *(float *)(iVar5 + 0xa4) * fVar1;
                uVar6 = 0xff;
                if ((fVar11 <= 255.0) && (uVar6 = 0, 0.0 <= fVar11)) {
                  uVar6 = (undefined1)(int)fVar11;
                }
                *(undefined1 *)(iVar7 + 99) = uVar6;
                iVar4 = iVar4 + 1;
                iVar7 = iVar7 + 4;
                iVar5 = iVar5 + 0x10;
              } while (iVar4 < 4);
            }
            fVar11 = (float)*(int *)(iVar8 + 0x84);
            if (*(int *)(iVar8 + 0x84) < 0) {
              fVar11 = fVar11 + 4.2949673e+09;
            }
            if (fVar11 <= *(float *)(iVar8 + 0xe0)) {
              iVar7 = (uint)*(byte *)(iVar8 + 0x60) -
                      ((int)(*(float *)(iVar8 + 0x88) * fVar1) & 0xffU);
              if (iVar7 < 0) {
                *(undefined1 *)(iVar8 + 0x60) = 0;
                iVar7 = (uint)*(byte *)(iVar8 + 100) -
                        ((int)(*(float *)(iVar8 + 0x8c) * fVar1) & 0xffU);
              }
              else {
                *(char *)(iVar8 + 0x60) = (char)iVar7;
                iVar7 = (uint)*(byte *)(iVar8 + 100) -
                        ((int)(*(float *)(iVar8 + 0x8c) * fVar1) & 0xffU);
              }
              if (iVar7 < 0) {
                *(undefined1 *)(iVar8 + 100) = 0;
                iVar7 = (uint)*(byte *)(iVar8 + 0x68) -
                        ((int)(*(float *)(iVar8 + 0x90) * fVar1) & 0xffU);
              }
              else {
                *(char *)(iVar8 + 100) = (char)iVar7;
                iVar7 = (uint)*(byte *)(iVar8 + 0x68) -
                        ((int)(*(float *)(iVar8 + 0x90) * fVar1) & 0xffU);
              }
              if (iVar7 < 0) {
                *(undefined1 *)(iVar8 + 0x68) = 0;
                iVar7 = (uint)*(byte *)(iVar8 + 0x6c) -
                        ((int)(*(float *)(iVar8 + 0x94) * fVar1) & 0xffU);
              }
              else {
                *(char *)(iVar8 + 0x68) = (char)iVar7;
                iVar7 = (uint)*(byte *)(iVar8 + 0x6c) -
                        ((int)(*(float *)(iVar8 + 0x94) * fVar1) & 0xffU);
              }
              if (iVar7 < 0) {
                *(undefined1 *)(iVar8 + 0x6c) = 0;
              }
              else {
                *(char *)(iVar8 + 0x6c) = (char)iVar7;
              }
              goto LAB_0896d4b0;
            }
            iVar7 = *piVar9;
          }
          iVar10 = iVar10 + 1;
          iVar2 = iVar2 + 0xf0;
        } while (iVar10 < (int)(uint)*(byte *)(iVar7 + 0xcf));
        iVar2 = (int)(short)param_1[0x10];
      }
      piVar9 = piVar9 + 1;
      local_50 = local_50 + 1;
    } while (local_50 < iVar2);
  }
  return;
}


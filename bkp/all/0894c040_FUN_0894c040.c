// FUN_0894c040 @ 0894c040 (size 628)

void FUN_0894c040(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  float fVar7;
  
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8)) {
      *(undefined1 *)(param_1 + 0x31e) = *(undefined1 *)(iVar2 + 0x31e);
      *(undefined2 *)(param_1 + 0x374) = *(undefined2 *)(iVar2 + 0x354);
      if (*(short *)(iVar2 + 0x314) != 0) {
        if (*(char *)(param_1 + 0x6b) == '\0') {
          fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
          *(float *)(param_1 + 0x10) = fVar7;
          if (fVar7 < 2.1474836e+09) {
            uVar3 = (uint)fVar7;
          }
          else {
            uVar3 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
          }
          if (0x78 < uVar3) {
            puVar6 = &DAT_089f2a00;
            *(undefined4 *)(param_1 + 0x10) = 0;
            uVar3 = FUN_08818574(&DAT_089f2a00,0x14,0);
            uVar5 = 0;
            uVar4 = 0;
            if (uVar3 != 0) {
              do {
                if (*(char *)(puVar6[1] + 0x6b) == '\0') {
                  uVar4 = uVar4 + 1;
                }
                uVar5 = uVar5 + 1;
                puVar6 = puVar6 + 1;
              } while (uVar5 < uVar3);
            }
            if (uVar4 < 5) {
              iVar1 = FUN_08805638(0x360);
              iVar2 = 0;
              if (iVar1 != 0) {
                FUN_0880cd58(iVar1);
                *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
                *(undefined4 *)(iVar1 + 800) = 0;
                *(undefined4 *)(iVar1 + 0x324) = 0;
                *(undefined4 *)(iVar1 + 0x328) = 0;
                *(undefined4 *)(iVar1 + 0x32c) = 0;
                *(undefined4 *)(iVar1 + 0x330) = 0;
                *(undefined1 *)(iVar1 + 0x358) = 0;
                *(undefined1 *)(iVar1 + 0x359) = 0;
                uVar3 = 0;
                iVar2 = iVar1;
                do {
                  *(undefined4 *)(iVar2 + 0x334) = 0;
                  uVar3 = uVar3 + 1;
                  iVar2 = iVar2 + 4;
                } while (uVar3 < 8);
                *(undefined **)(iVar1 + 0xb0) = &DAT_089cc528;
                iVar2 = iVar1;
              }
              if (iVar2 != 0) {
                *(undefined1 *)(iVar2 + 0x68) = 4;
                *(undefined1 *)(iVar2 + 0x69) = 0x14;
                *(undefined1 *)(iVar2 + 0x6a) = 0;
                *(undefined1 *)(iVar2 + 0x6b) = 0;
                *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
                *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 0x30) + 10.0;
                *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
                if (*(float *)(DAT_08a27a00 + 0x2c) <= *(float *)(param_1 + 0x2c)) {
                  *(undefined2 *)(iVar2 + 0x66) = 0xc000;
                }
                else {
                  *(undefined2 *)(iVar2 + 0x66) = 0x4000;
                }
              }
            }
          }
        }
        return;
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined1 *)(param_1 + 0x31e) = 0;
      *(undefined1 *)(param_1 + 0x24) = 2;
      return;
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 0x31e) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


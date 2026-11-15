// FUN_0895d600 @ 0895d600 (size 848)

void FUN_0895d600(undefined4 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  uint uVar8;
  float fVar9;
  undefined1 auStack_b0 [48];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined *local_40;
  
  FUN_08926920(auStack_b0,&DAT_089ef690 + DAT_089f2290 * 0x1600);
  uVar8 = 0;
  if (*param_3 != 0) {
    local_40 = &DAT_089ef750;
    puVar7 = param_3;
    do {
      pbVar5 = (byte *)puVar7[1];
      if ((pbVar5[1] & 0xb) == 0) {
        if ((*pbVar5 & 7) == 2) {
          local_70 = *(undefined4 *)(pbVar5 + 0x20);
          local_6c = *(undefined4 *)(pbVar5 + 0x24);
          local_68 = *(undefined4 *)(pbVar5 + 0x28);
          fVar9 = *(float *)(pbVar5 + 0x18);
          local_54 = 0x3f800000;
          local_64 = fVar9;
          local_60 = local_70;
          local_5c = local_6c;
          local_58 = local_68;
          FUN_08926644(&local_50,local_40 + DAT_089f2290 * 0x1600,&local_60);
          local_50 = fVar9 + local_50;
          local_4c = fVar9 + local_4c;
          local_48 = fVar9 + local_48;
          uVar1 = 0;
          local_44 = fVar9 + local_44;
          if (local_50 < 0.0) {
            uVar1 = 0x10;
          }
          if (local_4c < 0.0) {
            uVar1 = uVar1 | 0x20;
          }
          if (local_48 < 0.0) {
            uVar1 = uVar1 | 0x40;
          }
          if (local_44 < 0.0) {
            uVar1 = uVar1 | 0x80;
          }
          if (uVar1 == 0) {
            *(float *)(pbVar5 + 0x30) = *(float *)(pbVar5 + 0x20) - local_80;
            *(float *)(pbVar5 + 0x34) = *(float *)(pbVar5 + 0x24) - local_7c;
            *(float *)(pbVar5 + 0x38) = *(float *)(pbVar5 + 0x28) - local_78;
            *(float *)(pbVar5 + 0x3c) = *(float *)(pbVar5 + 0x2c) - local_74;
            fVar9 = (float)FUN_089261d4(pbVar5 + 0x30);
            if (fVar9 < 2.1474836e+09) {
              uVar1 = (uint)fVar9;
            }
            else {
              uVar1 = (int)(fVar9 - 2.1474836e+09) + 0x80000000;
            }
            *(uint *)(pbVar5 + 4) = *(uint *)(pbVar5 + 4) & 0xff000000 | uVar1 ^ 0xffffff;
            uVar2 = *param_2;
            uVar1 = 0;
            puVar3 = param_2;
            pbVar6 = pbVar5;
            if (uVar2 != 0) {
              do {
                pbVar4 = (byte *)puVar3[1];
                if (*(uint *)(pbVar4 + 4) < *(uint *)(pbVar5 + 4)) {
                  puVar3[1] = (uint)pbVar6;
                  pbVar6 = pbVar4;
                }
                uVar1 = uVar1 + 1;
                puVar3 = puVar3 + 1;
              } while (uVar1 < uVar2);
            }
            if (uVar2 < 4) {
              uVar1 = *param_2;
              *param_2 = uVar1 + 1;
              param_2[uVar1 + 1] = (uint)pbVar5;
              goto LAB_0895d8fc;
            }
            uVar1 = *param_3;
          }
          else {
            uVar1 = *param_3;
          }
        }
        else {
LAB_0895d8fc:
          uVar1 = *param_3;
        }
      }
      else {
        uVar1 = *param_3;
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar8 < uVar1);
  }
  return;
}


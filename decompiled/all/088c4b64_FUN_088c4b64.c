// FUN_088c4b64 @ 088c4b64 (size 752)

void FUN_088c4b64(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08804000(param_1);
    if (*(char *)(param_1 + 0x70) != '\0') {
      fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar9;
      if (fVar9 < 2.1474836e+09) {
        bVar1 = (int)fVar9 == 0;
      }
      else {
        bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        FUN_08804544(param_1,0x1008b);
        puVar6 = (undefined4 *)(param_1 + 0x2c);
        FUN_0894cf58(0x108,puVar6);
        local_84 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
        local_7c = *(undefined4 *)(DAT_08a27a00 + 0x34);
        local_80 = *(float *)(DAT_08a27a00 + 0x30) + 16.0;
        uVar2 = FUN_08805448(puVar6,&local_84);
        iVar7 = 0;
        do {
          iVar3 = FUN_08805638(0x360);
          iVar5 = 0;
          if (iVar3 != 0) {
            FUN_0880cd58(iVar3);
            *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
            *(undefined4 *)(iVar3 + 800) = 0;
            *(undefined4 *)(iVar3 + 0x324) = 0;
            *(undefined4 *)(iVar3 + 0x328) = 0;
            *(undefined4 *)(iVar3 + 0x32c) = 0;
            *(undefined4 *)(iVar3 + 0x330) = 0;
            *(undefined1 *)(iVar3 + 0x358) = 0;
            *(undefined1 *)(iVar3 + 0x359) = 0;
            uVar4 = 0;
            iVar5 = iVar3;
            do {
              *(undefined4 *)(iVar5 + 0x334) = 0;
              uVar4 = uVar4 + 1;
              iVar5 = iVar5 + 4;
            } while (uVar4 < 8);
            *(undefined **)(iVar3 + 0xb0) = &DAT_089cd708;
            iVar5 = iVar3;
          }
          if (iVar5 != 0) {
            *(char *)(iVar5 + 0x6b) = (char)iVar7;
            uVar8 = *(undefined4 *)(param_1 + 0x30);
            uVar10 = *(undefined4 *)(param_1 + 0x34);
            *(undefined4 *)(iVar5 + 0x2c) = *puVar6;
            *(undefined4 *)(iVar5 + 0x30) = uVar8;
            *(undefined4 *)(iVar5 + 0x34) = uVar10;
            *(undefined2 *)(iVar5 + 0x66) = *(undefined2 *)(param_1 + 0x66);
            *(undefined4 *)(iVar5 + 0x70) = local_84;
            *(undefined2 *)(iVar5 + 0x78) = uVar2;
            *(float *)(iVar5 + 0x74) = local_80;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        *(undefined4 *)(param_1 + 0x10) = 0x40000000;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
  }
  else {
    fVar9 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar9;
    if (fVar9 < 2.1474836e+09) {
      bVar1 = (int)fVar9 == 0;
    }
    else {
      bVar1 = (int)(fVar9 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  uVar8 = FUN_088044dc(param_1);
  iVar7 = FUN_088041e8(uVar8,param_1);
  if (iVar7 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}


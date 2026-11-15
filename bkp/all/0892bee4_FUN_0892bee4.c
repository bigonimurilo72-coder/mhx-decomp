// FUN_0892bee4 @ 0892bee4 (size 524)

void FUN_0892bee4(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  puVar3 = &DAT_089f2a00;
  uVar1 = FUN_08818574(&DAT_089f2a00,0xffffffff,0xffffffff);
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      iVar5 = puVar3[1];
      if (*(short *)(iVar5 + 0x314) != 0) {
        uVar9 = *(undefined4 *)(iVar5 + 0x2c);
        uVar8 = *(undefined4 *)(iVar5 + 0x30);
        uVar7 = *(undefined4 *)(iVar5 + 0x34);
        fVar6 = (float)FUN_08804538();
        fVar6 = fVar6 + 10.0;
        local_54 = 0x3f800000;
        local_60 = uVar9;
        local_5c = uVar8;
        local_58 = uVar7;
        FUN_08926644(&local_50,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_60);
        local_50 = fVar6 + local_50;
        local_4c = fVar6 + local_4c;
        local_48 = fVar6 + local_48;
        uVar2 = 0;
        local_44 = fVar6 + local_44;
        if (local_50 < 0.0) {
          uVar2 = 0x10;
        }
        if (local_4c < 0.0) {
          uVar2 = uVar2 | 0x20;
        }
        if (local_48 < 0.0) {
          uVar2 = uVar2 | 0x40;
        }
        if (local_44 < 0.0) {
          uVar2 = uVar2 | 0x80;
        }
        if (uVar2 == 0) {
          *(undefined2 *)(iVar5 + 0x314) = 0;
          *(undefined1 *)(iVar5 + 0x24) = 2;
          *(undefined1 *)(iVar5 + 0x25) = 0;
          *(undefined1 *)(iVar5 + 0x26) = 0;
        }
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < uVar1);
  }
  return;
}


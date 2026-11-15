// FUN_08850360 @ 08850360 (size 1024)

void FUN_08850360(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float local_40;
  float local_3c;
  float local_38;
  undefined *local_34;
  float *local_30;
  
  FUN_088041b4();
  local_40 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
  local_3c = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
  local_38 = 0.0;
  FUN_0880dc3c(0x40a00000,-local_40,0,0,param_1,param_1 + 0x2c4,&local_40);
  iVar2 = FUN_0880bd48(param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar2 = FUN_088041e8(0x41200000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  if (*(short *)(param_1 + 0x14e) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 4;
  }
  if (*(char *)(param_1 + 0x25) == '\0') {
    fVar5 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x70);
    if (0.0 <= *(float *)(param_1 + 0x44)) {
      if (40.0 <= fVar5) {
        local_34 = &DAT_089cb270;
        uVar4 = 0;
        local_30 = (float *)(param_1 + 0x2c);
        puVar3 = &DAT_089b0490;
        do {
          iVar2 = FUN_0880bde8(0x340);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            FUN_0880cd58(iVar2);
            *(undefined4 *)(iVar2 + 0x330) = 0;
            *(undefined **)(iVar2 + 0xb0) = local_34;
            *(undefined4 *)(iVar2 + 0x32c) = 0;
            *(undefined **)(iVar2 + 0xb0) = &DAT_089cbb00;
          }
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            fVar5 = local_30[1];
            fVar6 = local_30[2];
            *(float *)(iVar2 + 0x2c) = *local_30;
            *(float *)(iVar2 + 0x30) = fVar5;
            *(float *)(iVar2 + 0x34) = fVar6;
            uVar1 = *(undefined2 *)(param_1 + 0x66);
            *(undefined1 *)(iVar2 + 0x68) = 6;
            *(undefined2 *)(iVar2 + 0x66) = uVar1;
            *(undefined1 *)(iVar2 + 0x69) = 0x1f;
            *(undefined1 *)(iVar2 + 0x6a) = *(undefined1 *)(param_1 + 0x6a);
            *(undefined1 *)(iVar2 + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
            uVar1 = *puVar3;
            *(undefined2 *)(iVar2 + 0x62) = 0x4000;
            *(undefined2 *)(iVar2 + 100) = uVar1;
          }
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar4 < 2);
        *(undefined1 *)(param_1 + 0x25) = 1;
        local_3c = local_30[1];
        local_38 = local_30[2];
        local_40 = *local_30 + 2.0;
        FUN_0894d068(0x1e,&local_40,*(undefined2 *)(param_1 + 0x66));
        if (iVar2 != 0) {
          FUN_08804544(param_1,0x2003e);
        }
      }
    }
    else if (fVar5 <= -40.0) {
      local_34 = &DAT_089cb270;
      uVar4 = 2;
      local_30 = (float *)(param_1 + 0x2c);
      puVar3 = &DAT_089b0494;
      do {
        iVar2 = FUN_0880bde8(0x340);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          FUN_0880cd58(iVar2);
          *(undefined4 *)(iVar2 + 0x330) = 0;
          *(undefined **)(iVar2 + 0xb0) = local_34;
          *(undefined4 *)(iVar2 + 0x32c) = 0;
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cbb00;
        }
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          fVar5 = local_30[1];
          fVar6 = local_30[2];
          *(float *)(iVar2 + 0x2c) = *local_30;
          *(float *)(iVar2 + 0x30) = fVar5;
          *(float *)(iVar2 + 0x34) = fVar6;
          uVar1 = *(undefined2 *)(param_1 + 0x66);
          *(undefined1 *)(iVar2 + 0x68) = 6;
          *(undefined2 *)(iVar2 + 0x66) = uVar1;
          *(undefined1 *)(iVar2 + 0x69) = 0x1f;
          *(undefined1 *)(iVar2 + 0x6a) = *(undefined1 *)(param_1 + 0x6a);
          *(undefined1 *)(iVar2 + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
          uVar1 = *puVar3;
          *(undefined2 *)(iVar2 + 0x62) = 0xc000;
          *(undefined2 *)(iVar2 + 100) = uVar1;
        }
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar4 < 4);
      *(undefined1 *)(param_1 + 0x25) = 1;
      local_3c = local_30[1];
      local_38 = local_30[2];
      local_40 = *local_30 - 2.0;
      FUN_0894d068(0x1e,&local_40,*(undefined2 *)(param_1 + 0x66));
      if (iVar2 != 0) {
        FUN_08804544(param_1,0x2003e);
      }
    }
  }
  return;
}


// FUN_088d4fc4 @ 088d4fc4 (size 508)

void FUN_088d4fc4(int param_1)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  float local_30 [3];
  int local_24;
  int local_20;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    pfVar3 = (float *)&DAT_089b3c44;
    puVar5 = &DAT_089b3c5c;
    if (bVar1 == 0) {
      iVar4 = 0;
      iVar6 = param_1;
      do {
        iVar2 = FUN_0894e6a0(param_1,0xa7,param_1 + 0x2c,0x4000,0);
        *(int *)(iVar6 + 0x70) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(iVar2 + 8);
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 8;
      } while (iVar4 < 6);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    FUN_08804000(param_1);
    iVar4 = 0;
    local_30[1] = -20.0;
    fVar7 = *(float *)(param_1 + 0x2c);
    iVar6 = param_1;
    do {
      local_30[2] = (float)*puVar5;
      local_30[0] = fVar7 + *pfVar3;
      iVar2 = *(int *)(iVar6 + 0x70);
      if ((iVar2 != 0) && (*(int *)(iVar6 + 0x74) == *(int *)(iVar2 + 8))) {
        FUN_0894e650(iVar2,local_30);
        fVar7 = *(float *)(param_1 + 0x2c);
      }
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 1;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (iVar4 < 6);
    iVar4 = 0;
    iVar6 = param_1;
    if (fVar7 < DAT_08a27880 - 500.0) {
      do {
        iVar2 = *(int *)(iVar6 + 0x70);
        if (iVar2 == 0) {
          iVar4 = iVar4 + 1;
        }
        else if (*(int *)(iVar6 + 0x74) == *(int *)(iVar2 + 8)) {
          local_24 = iVar6;
          local_20 = iVar4;
          FUN_0894e5c4(iVar2);
          iVar4 = local_20 + 1;
          iVar6 = local_24;
        }
        else {
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 8;
      } while (iVar4 < 6);
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  else {
    if (bVar1 != 10) {
      uVar8 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088d5184;
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x30);
  }
  uVar8 = *(undefined4 *)(param_1 + 0x2c);
LAB_088d5184:
  *(undefined4 *)(param_1 + 0x120) = uVar8;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_08807364(param_1);
  return;
}


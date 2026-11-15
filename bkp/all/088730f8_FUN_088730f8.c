// FUN_088730f8 @ 088730f8 (size 656)

void FUN_088730f8(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined1 auStack_20 [4];
  float local_1c;
  
  uVar2 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    FUN_08804020(param_1);
    if (*(float *)(param_1 + 0x78) <= *(float *)(param_1 + 0x30)) {
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    if ((*(float *)(*(int *)(param_1 + 0x80) + 0x30) < *(float *)(param_1 + 0x30)) &&
       (*(char *)(param_1 + 0x72) == '\0')) {
      FUN_0898c5f4(auStack_20,*(int *)(param_1 + 0x80) + 0x2c,0xc);
      local_1c = local_1c + 5.0;
      FUN_0894d068(0x82,auStack_20,*(undefined2 *)(param_1 + 0x66));
      *(undefined1 *)(param_1 + 0x72) = 1;
    }
  }
  else if (bVar1 < 2) {
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar2 = (uint)fVar6;
    }
    else {
      uVar2 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (9 < uVar2) {
      *(undefined1 *)(param_1 + 0xe4) = 5;
      FUN_0880701c(param_1,1,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 2;
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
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
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cc668;
        iVar5 = iVar3;
      }
      *(int *)(param_1 + 0x7c) = iVar5;
      if (iVar5 != 0) {
        *(undefined2 *)(iVar5 + 0x314) = *(undefined2 *)(param_1 + 0x314);
        *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x66) = *(undefined2 *)(param_1 + 0x66);
        FUN_0898c5f4(*(int *)(param_1 + 0x7c) + 0x44,param_1 + 0x44,0xc);
        FUN_0898c5f4(*(int *)(param_1 + 0x7c) + 0x2c,param_1 + 0x2c,0xc);
        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x74) = *(undefined4 *)(param_1 + 0x74);
        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x78) = *(undefined4 *)(param_1 + 0x78);
        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x80) = *(undefined4 *)(param_1 + 0x80);
      }
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    if ((uVar2 & 2) != 0) {
      FUN_08804544(param_1,0x10043);
    }
  }
  return;
}


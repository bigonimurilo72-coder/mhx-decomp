// FUN_08936e20 @ 08936e20 (size 536)

void FUN_08936e20(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar1 = FUN_08805638(0x360);
      iVar3 = 0;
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
        uVar2 = 0;
        iVar3 = iVar1;
        do {
          *(undefined4 *)(iVar3 + 0x334) = 0;
          uVar2 = uVar2 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar2 < 8);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089ce740;
        iVar3 = iVar1;
      }
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x70) = param_1;
        *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(param_1 + 8);
        uVar4 = *(undefined4 *)(param_1 + 0x30);
        uVar6 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar3 + 0x30) = uVar4;
        *(undefined4 *)(iVar3 + 0x34) = uVar6;
      }
      FUN_0880701c(param_1,0,0,0x10);
      FUN_08804544(param_1,0x10018);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
      FUN_0894d068(0x11b,(undefined4 *)(param_1 + 0x2c),0);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar2 = (uint)fVar5;
    }
    else {
      uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar2) {
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
      iVar3 = *(int *)(param_1 + 0x70);
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffe;
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar3 + 8))) {
        *(uint *)(iVar3 + 0x78) = *(uint *)(iVar3 + 0x78) & 0xfffffffe;
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


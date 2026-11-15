// FUN_0886385c @ 0886385c (size 508)

void FUN_0886385c(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined1 *)(param_1 + 0xe4) = 0;
    FUN_0880701c(param_1,6,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (1 < *(byte *)(param_1 + 0x26)) {
    return;
  }
  uVar2 = FUN_088078bc(param_1);
  if ((uVar2 & 0x10) != 0) {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
    iVar3 = FUN_08805638(0x360);
    iVar4 = 0;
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
      uVar5 = 0;
      iVar4 = iVar3;
      do {
        *(undefined4 *)(iVar4 + 0x334) = 0;
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar5 < 8);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cc1c0;
      iVar4 = iVar3;
    }
    *(int *)(param_1 + 0x78) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
    }
  }
  if ((uVar2 & 0x20) != 0) {
    FUN_08804544(param_1,0x1001b);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
    iVar4 = *(int *)(param_1 + 0x78);
    if (iVar4 == 0) {
      cVar1 = *(char *)(param_1 + 0xdb);
      goto LAB_088639f8;
    }
    if (*(int *)(param_1 + 0x7c) == *(int *)(iVar4 + 8)) {
      *(undefined1 *)(iVar4 + 0x25) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
  }
  cVar1 = *(char *)(param_1 + 0xdb);
LAB_088639f8:
  if (cVar1 != '\0') {
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),7,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),8,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),9,0x8000000);
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


// FUN_088608d8 @ 088608d8 (size 624)

void FUN_088608d8(int param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar2 = FUN_08805448(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
      *(uint *)(param_1 + 0x88) = uVar2;
      if (uVar2 < 0x8001) {
        uVar2 = uVar2 + 0x8000 & 0xffff;
        *(uint *)(param_1 + 0x88) = uVar2;
      }
      else {
        uVar2 = 0x18000 - uVar2 & 0xffff;
        *(uint *)(param_1 + 0x88) = uVar2;
      }
      uVar4 = uVar2;
      if (uVar2 < 0x9000) {
        *(undefined4 *)(param_1 + 0x88) = 0x9000;
        uVar4 = 0x9000;
      }
      if (0xf000 < uVar2) {
        *(undefined4 *)(param_1 + 0x88) = 0xf000;
        uVar4 = 0xf000;
      }
      if (uVar4 < 0xb000) {
        *(undefined4 *)(param_1 + 0x8c) = 3;
        uVar5 = 9;
      }
      else if (uVar4 < 0xd001) {
        *(undefined4 *)(param_1 + 0x8c) = 0;
        uVar5 = 6;
      }
      else {
        *(undefined4 *)(param_1 + 0x8c) = 6;
        uVar5 = 0xc;
      }
      FUN_0880701c(param_1,uVar5,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_08804544(param_1,0x10025);
      FUN_0880701c(param_1,*(int *)(param_1 + 0x8c) + 7U & 0xffff,1,0x10);
      iVar6 = *(int *)(param_1 + 0x70);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x78);
      }
      else if (*(int *)(param_1 + 0x74) == *(int *)(iVar6 + 8)) {
        *(undefined1 *)(iVar6 + 0x25) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x26) = 0;
        iVar6 = *(int *)(param_1 + 0x78);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x78);
      }
      if (iVar6 == 0) {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar6 + 8)) {
        *(undefined1 *)(iVar6 + 0x25) = 1;
        FUN_0885ff90(param_1,0);
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar3 + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if ((*(int *)(param_1 + 0x70) == 0) || (*(char *)(*(int *)(param_1 + 0x70) + 0x25) == '\0')) {
      FUN_08804544(param_1,0x10024);
      FUN_0880701c(param_1,*(int *)(param_1 + 0x8c) + 8U & 0xffff,1,0x10);
      iVar6 = *(int *)(param_1 + 0x78);
      if (iVar6 == 0) {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar6 + 8)) {
        *(undefined1 *)(iVar6 + 0x25) = 0;
        FUN_0885ff90(param_1,1);
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar3 + '\x01';
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined1 *)(param_1 + 0x25) = 3;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


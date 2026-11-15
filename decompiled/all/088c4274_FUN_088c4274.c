// FUN_088c4274 @ 088c4274 (size 504)

void FUN_088c4274(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(undefined1 *)(param_1 + 0x78) = 0;
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    uVar7 = 9;
    if ((&DAT_089b319c)[(uint)*(ushort *)(param_1 + 0x76) * 8] == '\0') {
      uVar7 = 0xd;
    }
    cVar8 = '\x01';
    if (*(char *)(param_1 + 0x7f) == '\0') {
      cVar8 = *(char *)(param_1 + 0x7a);
    }
    if (cVar8 == '\0') {
      FUN_08804544(param_1,0x30093);
      uVar4 = *(undefined4 *)(param_1 + 0xc4);
    }
    else {
      FUN_08804544(param_1,0x30095);
      FUN_08804544(param_1,0x300ba);
      uVar4 = *(undefined4 *)(param_1 + 0xc4);
    }
    iVar2 = FUN_08963d88(uVar4,uVar7);
    iVar3 = FUN_088052c8(0x140);
    iVar6 = 0;
    if (iVar3 != 0) {
      FUN_088074ac(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cd6a0;
      iVar6 = iVar3;
    }
    if (iVar6 != 0) {
      uVar1 = *(undefined2 *)(param_1 + 0x66);
      *(char *)(iVar6 + 0x6b) = cVar8;
      *(undefined2 *)(iVar6 + 0x66) = uVar1;
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
      *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
      uVar7 = *(undefined4 *)(iVar2 + 0x38);
      *(int *)(iVar6 + 0x70) = param_1;
      *(undefined4 *)(iVar6 + 0x34) = uVar7;
      *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(param_1 + 8);
    }
    iVar3 = FUN_08805638(0x360);
    iVar6 = 0;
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
      iVar6 = iVar3;
      do {
        *(undefined4 *)(iVar6 + 0x334) = 0;
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar5 < 8);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089cd6c0;
      iVar6 = iVar3;
    }
    if (iVar6 != 0) {
      *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(param_1 + 0x66);
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
      uVar7 = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(iVar6 + 0x34) = 0;
      *(undefined4 *)(iVar6 + 0x30) = uVar7;
      *(char *)(iVar6 + 0x6b) = cVar8;
      *(undefined1 *)(iVar6 + 0x70) = 0;
    }
    FUN_088c004c(param_1);
  }
  return;
}


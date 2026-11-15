// FUN_088cbc44 @ 088cbc44 (size 776)

void FUN_088cbc44(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  cVar1 = *(char *)(param_1 + 0x78);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x78) = 0;
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    uVar6 = 10;
    if ((&DAT_089b35dc)[(uint)*(ushort *)(param_1 + 0x76) * 8] == '\0') {
      uVar6 = 0xf;
    }
    iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),uVar6);
    if (cVar1 == '\x01') {
      bVar5 = 2;
      if (*(char *)(param_1 + 0x7e) == '\0') {
        bVar5 = *(byte *)(param_1 + 0x7a);
      }
      if (bVar5 == 0) {
        FUN_08804544(param_1,0x30093);
      }
      else if (bVar5 < 2) {
        FUN_08804544(param_1,0x300a2);
        FUN_08804544(param_1,0x30094);
      }
      else if (bVar5 < 3) {
        FUN_08804544(param_1,0x300a3);
        FUN_08804544(param_1,0x30095);
      }
      iVar4 = FUN_08805638(0x360);
      iVar8 = 0;
      if (iVar4 != 0) {
        FUN_0880cd58(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar4 + 800) = 0;
        *(undefined4 *)(iVar4 + 0x324) = 0;
        *(undefined4 *)(iVar4 + 0x328) = 0;
        *(undefined4 *)(iVar4 + 0x32c) = 0;
        *(undefined4 *)(iVar4 + 0x330) = 0;
        *(undefined1 *)(iVar4 + 0x358) = 0;
        *(undefined1 *)(iVar4 + 0x359) = 0;
        uVar7 = 0;
        iVar8 = iVar4;
        do {
          *(undefined4 *)(iVar8 + 0x334) = 0;
          uVar7 = uVar7 + 1;
          iVar8 = iVar8 + 4;
        } while (uVar7 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cd7c0;
        iVar8 = iVar4;
      }
      if (iVar8 != 0) {
        *(undefined2 *)(iVar8 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
        uVar6 = *(undefined4 *)(iVar3 + 0x34);
        *(undefined4 *)(iVar8 + 0x34) = 0;
        *(undefined4 *)(iVar8 + 0x30) = uVar6;
        *(byte *)(iVar8 + 0x6b) = bVar5;
        *(undefined1 *)(iVar8 + 0x70) = 0;
      }
    }
    else {
      FUN_08804544(param_1,0x3009c);
      bVar5 = 0;
      iVar4 = FUN_08805638(0x360);
      iVar8 = 0;
      if (iVar4 != 0) {
        FUN_0880cd58(iVar4);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar4 + 800) = 0;
        *(undefined4 *)(iVar4 + 0x324) = 0;
        *(undefined4 *)(iVar4 + 0x328) = 0;
        *(undefined4 *)(iVar4 + 0x32c) = 0;
        *(undefined4 *)(iVar4 + 0x330) = 0;
        *(undefined1 *)(iVar4 + 0x358) = 0;
        *(undefined1 *)(iVar4 + 0x359) = 0;
        uVar7 = 0;
        iVar8 = iVar4;
        do {
          *(undefined4 *)(iVar8 + 0x334) = 0;
          uVar7 = uVar7 + 1;
          iVar8 = iVar8 + 4;
        } while (uVar7 < 8);
        *(undefined **)(iVar4 + 0xb0) = &DAT_089cd7e8;
        iVar8 = iVar4;
      }
      if (iVar8 != 0) {
        *(undefined2 *)(iVar8 + 0x66) = *(undefined2 *)(param_1 + 0x66);
        *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
        uVar6 = *(undefined4 *)(iVar3 + 0x34);
        *(undefined4 *)(iVar8 + 0x34) = 0;
        *(undefined4 *)(iVar8 + 0x30) = uVar6;
      }
    }
    iVar4 = FUN_088052c8(0x140);
    iVar8 = 0;
    if (iVar4 != 0) {
      FUN_088074ac(iVar4);
      *(undefined **)(iVar4 + 0xb0) = &DAT_089cd810;
      iVar8 = iVar4;
    }
    if (iVar8 != 0) {
      uVar2 = *(undefined2 *)(param_1 + 0x66);
      *(byte *)(iVar8 + 0x6b) = bVar5;
      *(undefined2 *)(iVar8 + 0x66) = uVar2;
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar3 + 0x34);
      uVar6 = *(undefined4 *)(iVar3 + 0x38);
      *(int *)(iVar8 + 0x70) = param_1;
      *(undefined4 *)(iVar8 + 0x34) = uVar6;
      *(undefined4 *)(iVar8 + 0x74) = *(undefined4 *)(param_1 + 8);
    }
    FUN_088c7ac4(param_1);
  }
  return;
}


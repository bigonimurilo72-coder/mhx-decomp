// FUN_088c446c @ 088c446c (size 644)

undefined4 FUN_088c446c(int param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined4 uVar9;
  
  iVar2 = *(int *)(param_1 + 0xa8);
  iVar6 = 1;
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0xac) != *(int *)(iVar2 + 8)) {
      iVar3 = 8;
      goto LAB_088c44f8;
    }
    if (*(char *)(iVar2 + 0x82) == '\0') {
      if (DAT_08a27852 == '\0') {
        iVar6 = 0;
      }
      else {
        iVar3 = 8;
        if (*(ushort *)(iVar2 + 0x314) < 0x11) goto LAB_088c44f8;
        iVar6 = 0;
      }
    }
  }
  iVar3 = iVar6 << 3;
LAB_088c44f8:
  iVar2 = (int)(char)(&DAT_089b34f8)[iVar6 + iVar3 + (uint)param_2];
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  pcVar5 = &DAT_089b359c + iVar2 * 5;
  puVar7 = (undefined4 *)(&DAT_089b350c + iVar2 * 0x10);
  cVar8 = '\0';
  cVar1 = *pcVar5;
  while (cVar1 != -1) {
    iVar6 = FUN_088052c8(0x140);
    iVar2 = 0;
    if (iVar6 != 0) {
      FUN_088074ac(iVar6);
      *(undefined **)(iVar6 + 0xb0) = &DAT_089cd658;
      iVar2 = iVar6;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x70) = param_1;
      *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(iVar2 + 0x2c) = *puVar7;
      uVar9 = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0x30) = uVar9;
      cVar1 = *pcVar5;
      *(byte *)(iVar2 + 0x80) = param_2;
      *(char *)(iVar2 + 0x6b) = cVar1;
      *(char *)(iVar2 + 0x81) = cVar8;
    }
    iVar6 = FUN_08805638(0x360);
    iVar2 = 0;
    if (iVar6 != 0) {
      FUN_0880cd58(iVar6);
      *(undefined **)(iVar6 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar6 + 800) = 0;
      *(undefined4 *)(iVar6 + 0x324) = 0;
      *(undefined4 *)(iVar6 + 0x328) = 0;
      *(undefined4 *)(iVar6 + 0x32c) = 0;
      *(undefined4 *)(iVar6 + 0x330) = 0;
      *(undefined1 *)(iVar6 + 0x358) = 0;
      *(undefined1 *)(iVar6 + 0x359) = 0;
      uVar4 = 0;
      iVar2 = iVar6;
      do {
        *(undefined4 *)(iVar2 + 0x334) = 0;
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 4;
      } while (uVar4 < 8);
      *(undefined **)(iVar6 + 0xb0) = &DAT_089cd678;
      iVar2 = iVar6;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x70) = param_1;
      *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(iVar2 + 0x2c) = *puVar7;
      uVar9 = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0x30) = uVar9;
      cVar1 = *pcVar5;
      *(byte *)(iVar2 + 0x80) = param_2;
      *(char *)(iVar2 + 0x6b) = cVar1;
      *(char *)(iVar2 + 0x81) = cVar8;
    }
    cVar8 = cVar8 + '\x01';
    pcVar5 = pcVar5 + 1;
    puVar7 = puVar7 + 1;
    cVar1 = *pcVar5;
  }
  return 0;
}


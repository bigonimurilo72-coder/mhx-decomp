// FUN_08931f9c @ 08931f9c (size 360)

void FUN_08931f9c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_08804544(param_1,0x10070);
  uVar4 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x2c);
  do {
    iVar1 = FUN_0880abc0(0x380);
    iVar3 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce5a0;
      iVar3 = iVar1;
    }
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x68) = 3;
      *(undefined1 *)(iVar3 + 0x69) = 0xb;
      *(char *)(iVar3 + 0x6b) = (char)uVar4;
      *(char *)(iVar3 + 0x6a) = (char)(uVar4 % 3) + '\x02';
      uVar5 = *(undefined4 *)(param_1 + 0x30);
      uVar6 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar3 + 0x2c) = *puVar2;
      *(undefined4 *)(iVar3 + 0x30) = uVar5;
      *(undefined4 *)(iVar3 + 0x34) = uVar6;
      *(undefined2 *)(iVar3 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 6);
  uVar4 = FUN_08922efc(&DAT_08a27878);
  iVar3 = (uVar4 & 3) * 3;
  FUN_0894dd34((&DAT_089bab08)[iVar3],puVar2,*(undefined2 *)(param_1 + 0x66));
  FUN_0894dd34((&DAT_089bab09)[iVar3],puVar2,*(undefined2 *)(param_1 + 0x66));
  FUN_0894dd34((&DAT_089bab0a)[iVar3],puVar2,*(undefined2 *)(param_1 + 0x66));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


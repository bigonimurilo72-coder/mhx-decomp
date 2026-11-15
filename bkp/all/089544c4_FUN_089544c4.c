// FUN_089544c4 @ 089544c4 (size 404)

void FUN_089544c4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined *local_70 [17];
  
  FUN_0898c5f4(local_70,&DAT_089c8660,0x40);
  uVar7 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar7,param_1);
  if (iVar1 == 0) {
    uVar4 = 0;
    local_70[0x10] = &DAT_089cb1a8;
    do {
      uVar6 = 1 << (uVar4 & 0x1f);
      uVar5 = uVar6 & 0xffff;
      if ((*(byte *)(param_1 + 0x70) & uVar5) == 0) {
        iVar2 = FUN_08805638(0x360);
        iVar1 = 0;
        if (iVar2 != 0) {
          FUN_0880cd58(iVar2);
          *(undefined4 *)(iVar2 + 800) = 0;
          *(undefined **)(iVar2 + 0xb0) = local_70[0x10];
          *(undefined4 *)(iVar2 + 0x324) = 0;
          *(undefined4 *)(iVar2 + 0x328) = 0;
          *(undefined4 *)(iVar2 + 0x32c) = 0;
          *(undefined4 *)(iVar2 + 0x330) = 0;
          *(undefined1 *)(iVar2 + 0x358) = 0;
          *(undefined1 *)(iVar2 + 0x359) = 0;
          uVar3 = 0;
          iVar1 = iVar2;
          do {
            *(undefined4 *)(iVar1 + 0x334) = 0;
            uVar3 = uVar3 + 1;
            iVar1 = iVar1 + 4;
          } while (uVar3 < 8);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089cc690;
          iVar1 = iVar2;
        }
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x7c) = param_1;
          *(char *)(iVar1 + 0xad) = (char)uVar6;
          *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | (byte)uVar5;
          *(undefined1 *)(iVar1 + 0x68) = 4;
          *(undefined1 *)(iVar1 + 0x69) = 0x19;
          *(undefined1 *)(iVar1 + 0x6a) = 0;
          *(undefined1 *)(iVar1 + 0x6b) = 0;
          *(undefined **)(iVar1 + 0x2c) = local_70[uVar4 * 2];
          puVar8 = local_70[uVar4 * 2 + 1];
          *(undefined4 *)(iVar1 + 0x34) = 0;
          *(undefined **)(iVar1 + 0x30) = puVar8;
        }
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 8);
  }
  return;
}


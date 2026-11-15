// FUN_08915c3c @ 08915c3c (size 136)

void FUN_08915c3c(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  uVar6 = *(uint *)(param_2 + 0x28);
  puVar7 = (undefined1 *)(param_2 + 0xc);
  uVar5 = *(uint *)(param_2 + 0x30);
  uVar1 = *(undefined1 *)(param_2 + 0xd);
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = *puVar7;
  uVar8 = 1;
  do {
    if ((uVar6 & uVar8) == 0) {
      puVar7[uVar3 + 4] = uVar2;
    }
    else if ((uVar5 & uVar8) == 0) {
      puVar7[uVar3 + 4] = puVar7[uVar3 + 4] + -1;
      if (puVar7[uVar3 + 4] == '\0') {
        uVar4 = uVar4 | uVar8;
        puVar7[uVar3 + 4] = uVar1;
      }
    }
    else {
      uVar4 = uVar4 | uVar8;
    }
    uVar3 = uVar3 + 1;
    uVar8 = 1 << (uVar3 & 0x1f);
  } while (uVar3 < 0x18);
  *(uint *)(param_2 + 0x38) = uVar4;
  return;
}


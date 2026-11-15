// FUN_08983d68 @ 08983d68 (size 684)

void FUN_08983d68(int param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  
  iVar7 = *(int *)(&DAT_089ec0f8 + param_1 * 0x4c);
  uVar4 = 0;
  puVar6 = param_2;
  do {
    uVar4 = uVar4 + 1;
    *puVar6 = 0;
    puVar5 = DAT_089ec5c4;
    puVar6 = puVar6 + 1;
  } while (uVar4 < 0x70);
  iVar2 = param_1 * 0x4c;
  bVar1 = *(byte *)(&DAT_089ec110 + param_1 * 0x13);
  if (bVar1 == 1) {
    if (*(int *)(&DAT_089ec0fc + iVar2) < 0x10) {
      return;
    }
    if (*(int *)(&DAT_089ec0fc + iVar2) < *(int *)(&DAT_089ec118 + iVar2) + 0x10) {
      uVar4 = 0;
      *(int *)(&DAT_089ec118 + param_1 * 0x4c) = *(int *)(&DAT_089ec108 + param_1 * 0x4c);
      puVar6 = (undefined1 *)(iVar7 + *(int *)(&DAT_089ec108 + param_1 * 0x4c));
      do {
        uVar4 = uVar4 + 1;
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar4 < 0x10);
    }
    else {
      puVar5 = (undefined1 *)(iVar7 + *(int *)(&DAT_089ec118 + iVar2));
      uVar4 = 0;
      puVar6 = DAT_089ec5c4;
      do {
        uVar4 = uVar4 + 1;
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar4 < 0x10);
    }
LAB_08983e50:
    param_1 = param_1 * 0x4c;
    iVar7 = FUN_08983c24(param_2,DAT_089ec5c4,&DAT_089ec128 + param_1,&DAT_089ec12c + param_1);
    if (iVar7 == 3) {
      *(undefined4 *)(&DAT_089ec10c + param_1) = *(undefined4 *)(&DAT_089ec118 + param_1);
      *(undefined4 *)(&DAT_089ec118 + param_1) = *(undefined4 *)(&DAT_089ec108 + param_1);
    }
    else if (iVar7 == 6) {
      iVar7 = *(int *)(&DAT_089ec118 + param_1);
      *(int *)(&DAT_089ec118 + param_1) = iVar7 + 0x10;
      *(int *)(&DAT_089ec108 + param_1) = iVar7;
    }
    else {
      *(int *)(&DAT_089ec118 + param_1) = *(int *)(&DAT_089ec118 + param_1) + 0x10;
    }
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 != 0) {
        return;
      }
      if (*(int *)(&DAT_089ec118 + iVar2) + 0x10 <= *(int *)(&DAT_089ec0fc + iVar2)) {
        puVar5 = (undefined1 *)(iVar7 + *(int *)(&DAT_089ec118 + iVar2));
        uVar4 = 0;
        puVar6 = DAT_089ec5c4;
        do {
          uVar4 = uVar4 + 1;
          *puVar6 = *puVar5;
          puVar3 = DAT_089ec5c4;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar4 < 0x10);
        param_1 = param_1 * 0x4c;
        *(int *)(&DAT_089ec118 + param_1) = *(int *)(&DAT_089ec118 + param_1) + 0x10;
        FUN_08983c24(param_2,puVar3,&DAT_089ec128 + param_1,&DAT_089ec12c + param_1);
        return;
      }
      (&DAT_089ec114)[param_1 * 0x13] = 0;
    }
    else {
      if (bVar1 != 2) {
        return;
      }
      if (*(int *)(&DAT_089ec0fc + iVar2) < 0x10) {
        return;
      }
      if (*(int *)(&DAT_089ec118 + iVar2) + 0x10 <= *(int *)(&DAT_089ec0fc + iVar2)) {
        puVar5 = (undefined1 *)(iVar7 + *(int *)(&DAT_089ec118 + iVar2));
        uVar4 = 0;
        puVar6 = DAT_089ec5c4;
        do {
          uVar4 = uVar4 + 1;
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar4 < 0x10);
        goto LAB_08983e50;
      }
      (&DAT_089ec114)[param_1 * 0x13] = 0;
    }
    *(undefined4 *)(&DAT_089ec118 + iVar2) = 0;
  }
  return;
}


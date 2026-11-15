// FUN_08983a3c @ 08983a3c (size 488)

int FUN_08983a3c(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = 0;
  iVar7 = 0;
  puVar2 = param_1;
  do {
    uVar4 = uVar4 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 0x70);
  piVar3 = (int *)&DAT_089ec0f8;
  iVar5 = 0;
  iVar6 = 0;
  do {
    if (piVar3[7] != 0) {
      iVar7 = iVar7 + 1;
      if ((piVar3[6] & 0x400U) == 0) {
        if ((piVar3[6] & 0x100U) == 0) {
          if (*piVar3 != 0) {
            FUN_08983d68(iVar5,DAT_089ec5c8);
          }
        }
        else if (*piVar3 != 0) {
          FUN_08984014(iVar5,DAT_089ec5c8);
        }
      }
      else if (piVar3[0x11] != 0) {
        uVar4 = 0;
        puVar2 = DAT_089ec5c8;
        do {
          uVar4 = uVar4 + 1;
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        } while (uVar4 < 0x70);
        if ((*(uint *)((int)&DAT_089ec110 + iVar6) & 0x100) == 0) {
          iVar1 = (**(code **)((int)&DAT_089ec13c + iVar6))
                            (iVar5,DAT_089ec5c4,0x10,*(undefined4 *)((int)&DAT_089ec140 + iVar6));
          if (iVar1 != 0) {
            *(undefined4 *)((int)&DAT_089ec114 + iVar6) = 0;
          }
          FUN_08983c24(DAT_089ec5c8,DAT_089ec5c4,&DAT_089ec128 + iVar6,&DAT_089ec12c + iVar6);
        }
        else {
          iVar1 = (**(code **)((int)&DAT_089ec13c + iVar6))
                            (iVar5,DAT_089ec5c8,0x70,*(undefined4 *)((int)&DAT_089ec140 + iVar6));
          if (iVar1 != 0) {
            *(undefined4 *)((int)&DAT_089ec114 + iVar6) = 0;
          }
        }
      }
      FUN_08984584(iVar5,param_1,DAT_089ec5c8);
    }
    iVar5 = iVar5 + 1;
    piVar3 = piVar3 + 0x13;
    iVar6 = iVar6 + 0x4c;
  } while (iVar5 < 8);
  return iVar7;
}


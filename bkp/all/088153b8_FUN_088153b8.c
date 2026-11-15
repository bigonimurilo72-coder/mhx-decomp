// FUN_088153b8 @ 088153b8 (size 864)

void FUN_088153b8(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined *local_50;
  char *local_4c;
  
  if (*(char *)(param_2 + 3) == -1) {
    return;
  }
  local_50 = &DAT_089ef750;
  sVar3 = *(short *)((int)param_2 + 0x12);
  local_4c = param_1;
  do {
    if (sVar3 == DAT_08a2784e) {
      bVar1 = *(byte *)((int)param_2 + 0x11);
LAB_08815474:
      if ((bVar1 & 1) == 0) {
        uVar8 = *param_2;
        uVar9 = param_2[1];
        uVar10 = param_2[2];
        fVar6 = (float)FUN_08804538();
        fVar7 = (float)FUN_0880450c(param_2);
        fVar6 = fVar6 + fVar7;
        local_84 = 0x3f800000;
        local_90 = uVar8;
        local_8c = uVar9;
        local_88 = uVar10;
        FUN_08926644(&local_80,local_50 + DAT_089f2290 * 0x1600,&local_90);
        local_80 = fVar6 + local_80;
        local_7c = fVar6 + local_7c;
        local_78 = fVar6 + local_78;
        uVar5 = 0;
        local_74 = fVar6 + local_74;
        if (local_80 < 0.0) {
          uVar5 = 0x10;
        }
        if (local_7c < 0.0) {
          uVar5 = uVar5 | 0x20;
        }
        if (local_78 < 0.0) {
          uVar5 = uVar5 | 0x40;
        }
        if (local_74 < 0.0) {
          uVar5 = uVar5 | 0x80;
        }
        if (uVar5 == 0) {
          if (*local_4c == '\0') {
            local_64 = 0x3f800000;
            local_70 = uVar8;
            local_6c = uVar9;
            local_68 = uVar10;
            FUN_08926644(&local_60,&DAT_08a27920,&local_70);
            local_60 = fVar6 + local_60;
            local_5c = fVar6 + local_5c;
            local_58 = fVar6 + local_58;
            uVar5 = 0;
            local_54 = fVar6 + local_54;
            if (local_60 < 0.0) {
              uVar5 = 0x10;
            }
            if (local_5c < 0.0) {
              uVar5 = uVar5 | 0x20;
            }
            if (local_58 < 0.0) {
              uVar5 = uVar5 | 0x40;
            }
            if (local_54 < 0.0) {
              uVar5 = uVar5 | 0x80;
            }
            if (uVar5 == 0) goto LAB_088156b4;
            uVar2 = *(undefined1 *)(param_2 + 3);
          }
          else {
            uVar2 = *(undefined1 *)(param_2 + 3);
          }
          iVar4 = FUN_0880689c(uVar2,*(undefined1 *)((int)param_2 + 0xd));
          iVar4 = (**(code **)(*(int *)(iVar4 + 0xc) + 0xc))
                            (iVar4 + *(short *)(*(int *)(iVar4 + 0xc) + 8));
          if (iVar4 != 0) {
            uVar8 = param_2[1];
            uVar9 = param_2[2];
            *(undefined4 *)(iVar4 + 0x2c) = *param_2;
            *(undefined4 *)(iVar4 + 0x30) = uVar8;
            *(undefined4 *)(iVar4 + 0x34) = uVar9;
            *(undefined1 *)(iVar4 + 0x68) = *(undefined1 *)(param_2 + 3);
            *(undefined1 *)(iVar4 + 0x69) = *(undefined1 *)((int)param_2 + 0xd);
            *(undefined1 *)(iVar4 + 0x6a) = *(undefined1 *)((int)param_2 + 0xe);
            *(undefined1 *)(iVar4 + 0x6b) = *(undefined1 *)((int)param_2 + 0xf);
            uVar2 = *(undefined1 *)(param_2 + 4);
            *(undefined4 **)(iVar4 + 0x20) = param_2;
            *(undefined1 *)(iVar4 + 0x6d) = uVar2;
            *(byte *)((int)param_2 + 0x11) = *(byte *)((int)param_2 + 0x11) | 1;
          }
        }
      }
    }
    else if (sVar3 == 0xff) {
      bVar1 = *(byte *)((int)param_2 + 0x11);
      goto LAB_08815474;
    }
LAB_088156b4:
    if (*(char *)(param_2 + 8) == -1) {
      return;
    }
    sVar3 = *(short *)((int)param_2 + 0x26);
    param_2 = param_2 + 5;
  } while( true );
}


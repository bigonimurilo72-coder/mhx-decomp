// FUN_08890718 @ 08890718 (size 1044)

void FUN_08890718(int param_1)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined *local_44;
  undefined *local_40;
  
  iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      iVar5 = FUN_0888e2a4(param_1);
      if (iVar5 != 0) {
        *(undefined2 *)(param_1 + 0xde) = 0x100;
        FUN_0880701c(param_1,0x15,1,0x10);
        FUN_0894def8(iVar4,param_1,0x33,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x30076);
        FUN_08804544(param_1,0x30087);
        *(undefined2 *)(param_1 + 0x74) = 1;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else if (bVar1 == 2) {
      sVar8 = *(short *)(param_1 + 0x74) + -1;
      *(short *)(param_1 + 0x74) = sVar8;
      if (sVar8 == 0) {
        *(undefined2 *)(param_1 + 0x74) = 0x12;
        FUN_08804544(param_1,0x10094);
      }
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined2 *)(param_1 + 0xde) = 0x100;
        FUN_0880701c(param_1,0x16,1,0x10);
        *(undefined1 *)(param_1 + 0x26) = 3;
      }
    }
    else if (bVar1 == 3) {
      if (4 < *(uint *)(*(int *)(param_1 + 200) + 0xb4)) {
        local_40 = &DAT_089cb1a8;
        local_44 = &DAT_089ccd98;
        iVar5 = 0;
        sVar8 = 0;
        do {
          iVar6 = FUN_08805638(0x360);
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            FUN_0880cd58(iVar6);
            *(undefined4 *)(iVar6 + 800) = 0;
            *(undefined **)(iVar6 + 0xb0) = local_40;
            *(undefined4 *)(iVar6 + 0x324) = 0;
            *(undefined4 *)(iVar6 + 0x328) = 0;
            *(undefined4 *)(iVar6 + 0x32c) = 0;
            *(undefined4 *)(iVar6 + 0x330) = 0;
            *(undefined1 *)(iVar6 + 0x358) = 0;
            *(undefined1 *)(iVar6 + 0x359) = 0;
            uVar7 = 0;
            iVar9 = iVar6;
            do {
              *(undefined4 *)(iVar9 + 0x334) = 0;
              uVar7 = uVar7 + 1;
              iVar9 = iVar9 + 4;
            } while (uVar7 < 8);
            *(undefined **)(iVar6 + 0xb0) = local_44;
          }
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar4 + 0x30);
            uVar11 = *(undefined4 *)(iVar4 + 0x34);
            *(undefined4 *)(iVar6 + 0x34) = 0;
            *(undefined4 *)(iVar6 + 0x30) = uVar11;
            local_50 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
            local_4c = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
            local_48 = *(undefined4 *)(DAT_08a27a00 + 0x34);
            sVar3 = FUN_08805448(iVar6 + 0x2c,&local_50);
            *(short *)(iVar6 + 0x66) = sVar3 + -0x800;
            uVar2 = *(ushort *)(iVar6 + 0x66);
            if (*(short *)(param_1 + 0x66) == -0x4000) {
              sVar3 = uVar2 + sVar8;
              if (0x3000 < uVar2) {
                *(undefined2 *)(iVar6 + 0x66) = 0x3000;
                sVar3 = *(short *)(iVar6 + 0x66);
LAB_08890a2c:
                sVar3 = sVar3 + sVar8;
              }
            }
            else {
              sVar3 = uVar2 + sVar8;
              if (uVar2 < 0xc000) {
                *(undefined2 *)(iVar6 + 0x66) = 0xc000;
                sVar3 = *(short *)(iVar6 + 0x66);
                goto LAB_08890a2c;
              }
            }
            *(short *)(iVar6 + 0x66) = sVar3;
          }
          iVar5 = iVar5 + 1;
          sVar8 = sVar8 + 0x800;
        } while (iVar5 < 3);
        FUN_08804544(param_1,0x10018);
        *(undefined1 *)(param_1 + 0x26) = 4;
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        fVar10 = (float)FUN_08926248(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
        uVar7 = FUN_08922efc(&DAT_08a27878);
        if (((((uVar7 & 1) == 0) || (fVar10 <= 60.0)) || (*(short *)(DAT_08a27a00 + 0x314) == 0)) ||
           (*(float *)(param_1 + 0xac) <= *(float *)(DAT_08a27a00 + 0x30))) {
          *(undefined1 *)(param_1 + 0x25) = 1;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x25) = 2;
          *(undefined1 *)(param_1 + 0x26) = 0;
        }
      }
    }
    else {
      iVar5 = FUN_0888e1ac(param_1);
      if (iVar5 == 0) {
        *(undefined2 *)(param_1 + 0xde) = 0x100;
        FUN_0880701c(param_1,0x15,1,0x10);
        FUN_0894def8(iVar4,param_1,0x33,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x30076);
        FUN_08804544(param_1,0x30087);
        *(undefined2 *)(param_1 + 0x74) = 1;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
      else {
        FUN_0888df5c(param_1);
        *(undefined1 *)(param_1 + 0x26) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0x41000000;
      }
    }
  }
  return;
}


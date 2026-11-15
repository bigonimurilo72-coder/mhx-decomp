// FUN_08809d68 @ 08809d68 (size 680)

void FUN_08809d68(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 local_21 [9];
  short local_18;
  short sStack_16;
  
  iVar7 = FUN_08808d08();
  if (iVar7 == 0) {
    if (((*(byte *)((int)param_1 + 10) & 1) == 0) || (iVar7 = FUN_08808d20(param_1), iVar7 == 0)) {
      iVar7 = 0;
      bVar1 = *(byte *)(param_1 + 0x12);
      uVar8 = (uint)bVar1;
      if (((DAT_08a32138 & 0x80020) == 0) && ((DAT_08a32138 & 0x200080) == 0)) {
        if ((DAT_08a32138 & 0x40010) == 0) {
          if ((((DAT_08a32138 & 0x100040) != 0) && ((DAT_08a32138 & 0x100040) != 0)) &&
             (*(byte *)(param_1 + 0x12) = bVar1 + 1,
             *(byte *)((int)param_1 + 0x49) <= *(byte *)(param_1 + 0x12))) {
            *(undefined1 *)(param_1 + 0x12) = 0;
          }
        }
        else if (uVar8 == 0) {
          *(char *)(param_1 + 0x12) = *(char *)((int)param_1 + 0x49) + -1;
        }
        else {
          *(byte *)(param_1 + 0x12) = bVar1 - 1;
        }
      }
      else {
        bVar2 = *(byte *)((int)param_1 + 0x49);
        uVar9 = (uint)bVar2;
        uVar10 = 0;
        iVar11 = 0;
        if (uVar9 != 0) {
          sVar5 = *(short *)((int)param_1 + uVar8 * 2 + 0x5a);
          puVar12 = param_1;
          do {
            if (*(short *)((int)puVar12 + 0x5a) == sVar5) {
              if (uVar10 == uVar8) {
                iVar7 = iVar11;
              }
              local_21[iVar11 + 1] = (char)uVar10;
              iVar11 = iVar11 + 1;
            }
            uVar10 = uVar10 + 1;
            puVar12 = (undefined4 *)((int)puVar12 + 2);
          } while ((int)uVar10 < (int)uVar9);
        }
        if ((DAT_08a32138 & 0x80020) == 0) {
          if ((DAT_08a32138 & 0x200080) != 0) {
            if (iVar11 < 2) {
              if (uVar8 == 0) {
                *(byte *)(param_1 + 0x12) = bVar2 - 1;
              }
              else {
                *(byte *)(param_1 + 0x12) = bVar1 - 1;
              }
            }
            else if (iVar7 == 0) {
              *(undefined1 *)(param_1 + 0x12) = local_21[iVar11];
            }
            else {
              *(undefined1 *)(param_1 + 0x12) = local_21[iVar7];
            }
          }
        }
        else if (iVar11 < 2) {
          *(byte *)(param_1 + 0x12) = bVar1 + 1;
          if (uVar9 <= *(byte *)(param_1 + 0x12)) {
            *(undefined1 *)(param_1 + 0x12) = 0;
          }
        }
        else if (iVar7 + 1 == iVar11) {
          *(undefined1 *)(param_1 + 0x12) = local_21[1];
        }
        else {
          *(undefined1 *)(param_1 + 0x12) = local_21[iVar7 + 2];
        }
      }
    }
    else {
      uVar8 = *(byte *)((int)param_1 + 0x49) - 1;
      if (*(byte *)(param_1 + 0x12) != uVar8) {
        *(char *)(param_1 + 0x12) = (char)uVar8;
      }
    }
  }
  else {
    sVar5 = *(short *)((int)param_1 + (uint)*(byte *)(param_1 + 0x12) * 2 + 0x6a);
    if (sVar5 == -1) {
      *(undefined1 *)((int)param_1 + 9) = 2;
      *(undefined1 *)((int)param_1 + 10) = 0;
      puVar6 = PTR_LAB_089aa40c;
      sStack_16 = (short)((uint)DAT_089aa408 >> 0x10);
      if ((sStack_16 != 0) ||
         (local_18 = (short)DAT_089aa408, local_18 != 0 || PTR_LAB_089aa40c != (undefined *)0x0)) {
        *param_1 = DAT_089aa408;
        param_1[1] = puVar6;
      }
    }
    else {
      uVar3 = *(undefined2 *)(param_1 + 5);
      uVar4 = *(undefined2 *)((int)param_1 + 0x16);
      *(short *)(param_1 + 3) = sVar5;
      FUN_0880842c(param_1);
      *(undefined2 *)(param_1 + 5) = uVar3;
      *(undefined2 *)((int)param_1 + 0x16) = uVar4;
    }
  }
  return;
}


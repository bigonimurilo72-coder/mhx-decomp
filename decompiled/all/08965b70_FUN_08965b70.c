// FUN_08965b70 @ 08965b70 (size 1728)

void FUN_08965b70(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  
  if (1 < *(byte *)(param_1 + 0x1f8)) {
    iVar3 = FUN_08966cd8(param_1,0);
    iVar4 = FUN_08966cd8(param_1,2);
    if ((((iVar3 != 0) && (iVar4 != 0)) && (local_40 = iVar3, (*(uint *)(iVar3 + 0x554) & 8) != 0))
       && ((*(uint *)(iVar4 + 0x554) & 8) != 0)) {
      uVar9 = 0;
      fVar13 = *(float *)(iVar4 + 0x578);
      if (*(char *)(param_1 + 0x1f9) != '\0') {
        iVar3 = 0;
        fVar12 = 1.0 - fVar13;
        iVar8 = 0;
        do {
          iVar5 = *(int *)(local_40 + 0x540) + iVar3;
          if ((*(uint *)(iVar5 + 0xe0) & 1) == 0) {
            bVar1 = *(byte *)(param_1 + 0x1f9);
          }
          else {
            iVar6 = *(int *)(iVar4 + 0x540) + iVar3;
            if ((*(uint *)(iVar6 + 0xe0) & 1) != 0) {
              local_60 = *(float *)(iVar5 + 0x70) - *(float *)(iVar5 + 0xc0);
              local_5c = *(float *)(iVar5 + 0x74) - *(float *)(iVar5 + 0xc4);
              iVar7 = *(int *)(param_1 + 0x1e4) + iVar8;
              local_58 = *(float *)(iVar5 + 0x78) - *(float *)(iVar5 + 200);
              local_54 = *(float *)(iVar5 + 0x7c) - *(float *)(iVar5 + 0xcc);
              fVar10 = (float)FUN_089261d4(&local_60);
              local_60 = *(float *)(iVar6 + 0x70) - *(float *)(iVar6 + 0xc0);
              local_5c = *(float *)(iVar6 + 0x74) - *(float *)(iVar6 + 0xc4);
              local_58 = *(float *)(iVar6 + 0x78) - *(float *)(iVar6 + 200);
              local_54 = *(float *)(iVar6 + 0x7c) - *(float *)(iVar6 + 0xcc);
              fVar11 = (float)FUN_089261d4(&local_60);
              fVar10 = fVar10 * fVar12 + fVar11 * fVar13;
              if (*(float *)(iVar7 + 0x40) < fVar10) {
                fVar10 = *(float *)(iVar7 + 0x40);
              }
              *(float *)(iVar5 + 0xc0) =
                   *(float *)(iVar6 + 0xc0) * fVar13 + *(float *)(iVar5 + 0xc0) * fVar12;
              *(float *)(iVar5 + 0xc4) =
                   *(float *)(iVar6 + 0xc4) * fVar13 + *(float *)(iVar5 + 0xc4) * fVar12;
              *(float *)(iVar5 + 200) =
                   *(float *)(iVar6 + 200) * fVar13 + *(float *)(iVar5 + 200) * fVar12;
              *(undefined4 *)(iVar5 + 0xcc) = *(undefined4 *)(iVar6 + 0xcc);
              *(float *)(iVar5 + 0xd0) =
                   *(float *)(iVar6 + 0xd0) * fVar13 + *(float *)(iVar5 + 0xd0) * fVar12;
              *(float *)(iVar5 + 0xd4) =
                   *(float *)(iVar6 + 0xd4) * fVar13 + *(float *)(iVar5 + 0xd4) * fVar12;
              *(float *)(iVar5 + 0xd8) =
                   *(float *)(iVar6 + 0xd8) * fVar13 + *(float *)(iVar5 + 0xd8) * fVar12;
              *(undefined4 *)(iVar5 + 0xdc) = *(undefined4 *)(iVar6 + 0xdc);
              FUN_08965250(fVar13,param_1,iVar5 + 0x40,iVar6 + 0x40,iVar5 + 0x40,
                           *(undefined4 *)(iVar7 + 0x84),*(undefined4 *)(iVar7 + 0x88));
              local_60 = *(float *)(iVar5 + 0x70) - *(float *)(iVar5 + 0xc0);
              local_5c = *(float *)(iVar5 + 0x74) - *(float *)(iVar5 + 0xc4);
              local_58 = *(float *)(iVar5 + 0x78) - *(float *)(iVar5 + 200);
              local_54 = *(float *)(iVar5 + 0x7c) - *(float *)(iVar5 + 0xcc);
              FUN_089260d0(&local_60,&local_60);
              local_60 = local_60 * fVar10;
              local_5c = local_5c * fVar10;
              local_58 = local_58 * fVar10;
              local_54 = local_54 * fVar10;
              *(float *)(iVar5 + 0x70) = *(float *)(iVar5 + 0xc0) + local_60;
              *(float *)(iVar5 + 0x74) = *(float *)(iVar5 + 0xc4) + local_5c;
              *(float *)(iVar5 + 0x78) = *(float *)(iVar5 + 200) + local_58;
              *(float *)(iVar5 + 0x7c) = *(float *)(iVar5 + 0xcc) + local_54;
            }
            bVar1 = *(byte *)(param_1 + 0x1f9);
          }
          uVar9 = uVar9 + 1;
          iVar3 = iVar3 + 0x100;
          iVar8 = iVar8 + 0x90;
        } while (uVar9 < bVar1);
      }
    }
    iVar3 = FUN_08966cd8(param_1,1);
    local_3c = FUN_08966cd8(param_1,3);
    if ((local_3c != 0) && ((*(uint *)(local_3c + 0x554) & 8) != 0)) {
      bVar2 = false;
      if ((iVar3 != 0) && ((*(uint *)(iVar3 + 0x554) & 8) != 0)) {
        bVar2 = true;
      }
      if (((!bVar2) && (iVar3 = FUN_08966cd8(param_1,0), iVar3 != 0)) &&
         ((*(uint *)(iVar3 + 0x554) & 8) != 0)) {
        bVar2 = true;
      }
      if (bVar2) {
        fVar13 = *(float *)(local_3c + 0x578);
        uVar9 = 0;
        if (*(char *)(param_1 + 0x1f9) != '\0') {
          iVar4 = 0;
          fVar12 = 1.0 - fVar13;
          iVar8 = 0;
          do {
            iVar5 = *(int *)(iVar3 + 0x540) + iVar4;
            if ((*(uint *)(iVar5 + 0xe0) & 1) == 0) {
              bVar1 = *(byte *)(param_1 + 0x1f9);
            }
            else {
              iVar6 = *(int *)(local_3c + 0x540) + iVar4;
              if ((*(uint *)(iVar6 + 0xe0) & 1) != 0) {
                local_50 = *(float *)(iVar5 + 0x70) - *(float *)(iVar5 + 0xc0);
                local_4c = *(float *)(iVar5 + 0x74) - *(float *)(iVar5 + 0xc4);
                iVar7 = *(int *)(param_1 + 0x1e4) + iVar8;
                local_48 = *(float *)(iVar5 + 0x78) - *(float *)(iVar5 + 200);
                local_44 = *(float *)(iVar5 + 0x7c) - *(float *)(iVar5 + 0xcc);
                fVar10 = (float)FUN_089261d4(&local_50);
                local_50 = *(float *)(iVar6 + 0x70) - *(float *)(iVar6 + 0xc0);
                local_4c = *(float *)(iVar6 + 0x74) - *(float *)(iVar6 + 0xc4);
                local_48 = *(float *)(iVar6 + 0x78) - *(float *)(iVar6 + 200);
                local_44 = *(float *)(iVar6 + 0x7c) - *(float *)(iVar6 + 0xcc);
                fVar11 = (float)FUN_089261d4(&local_50);
                fVar10 = fVar10 * fVar12 + fVar11 * fVar13;
                if (*(float *)(iVar7 + 0x40) < fVar10) {
                  fVar10 = *(float *)(iVar7 + 0x40);
                }
                *(float *)(iVar5 + 0xc0) =
                     *(float *)(iVar6 + 0xc0) * fVar13 + *(float *)(iVar5 + 0xc0) * fVar12;
                *(float *)(iVar5 + 0xc4) =
                     *(float *)(iVar6 + 0xc4) * fVar13 + *(float *)(iVar5 + 0xc4) * fVar12;
                *(float *)(iVar5 + 200) =
                     *(float *)(iVar6 + 200) * fVar13 + *(float *)(iVar5 + 200) * fVar12;
                *(undefined4 *)(iVar5 + 0xcc) = *(undefined4 *)(iVar6 + 0xcc);
                *(float *)(iVar5 + 0xd0) =
                     *(float *)(iVar6 + 0xd0) * fVar13 + *(float *)(iVar5 + 0xd0) * fVar12;
                *(float *)(iVar5 + 0xd4) =
                     *(float *)(iVar6 + 0xd4) * fVar13 + *(float *)(iVar5 + 0xd4) * fVar12;
                *(float *)(iVar5 + 0xd8) =
                     *(float *)(iVar6 + 0xd8) * fVar13 + *(float *)(iVar5 + 0xd8) * fVar12;
                *(undefined4 *)(iVar5 + 0xdc) = *(undefined4 *)(iVar6 + 0xdc);
                FUN_08965250(fVar13,param_1,iVar5 + 0x40,iVar6 + 0x40,iVar5 + 0x40,
                             *(undefined4 *)(iVar7 + 0x84),*(undefined4 *)(iVar7 + 0x88));
                local_50 = *(float *)(iVar5 + 0x70) - *(float *)(iVar5 + 0xc0);
                local_4c = *(float *)(iVar5 + 0x74) - *(float *)(iVar5 + 0xc4);
                local_48 = *(float *)(iVar5 + 0x78) - *(float *)(iVar5 + 200);
                local_44 = *(float *)(iVar5 + 0x7c) - *(float *)(iVar5 + 0xcc);
                FUN_089260d0(&local_50,&local_50);
                *(float *)(iVar5 + 0x70) = *(float *)(iVar5 + 0xc0) + local_50 * fVar10;
                *(float *)(iVar5 + 0x74) = *(float *)(iVar5 + 0xc4) + local_4c * fVar10;
                *(float *)(iVar5 + 0x78) = *(float *)(iVar5 + 200) + local_48 * fVar10;
                *(float *)(iVar5 + 0x7c) = *(float *)(iVar5 + 0xcc) + local_44 * fVar10;
              }
              bVar1 = *(byte *)(param_1 + 0x1f9);
            }
            uVar9 = uVar9 + 1;
            iVar4 = iVar4 + 0x100;
            iVar8 = iVar8 + 0x90;
          } while (uVar9 < bVar1);
        }
      }
    }
  }
  return;
}


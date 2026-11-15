// FUN_08984584 @ 08984584 (size 808)

void FUN_08984584(int param_1,int param_2,short *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  
  iVar1 = param_1 * 0x4c;
  iVar14 = 0;
  psVar13 = param_3;
  do {
    uVar7 = (&DAT_089ec110)[param_1 * 0x13];
    if ((uVar7 & 0x100000) == 0) {
      *(undefined4 *)(&DAT_089ec130 + iVar1) = 0x7f;
    }
    else {
      iVar3 = *(int *)(&DAT_089ec134 + iVar1);
      if (iVar3 == 0) {
        trap(7);
      }
      iVar15 = ((iVar3 - *(int *)(&DAT_089ec138 + iVar1)) * 0x7f) / iVar3;
      *(int *)(&DAT_089ec130 + iVar1) = iVar15;
      if (iVar15 < 0) {
        *(undefined4 *)(&DAT_089ec130 + iVar1) = 0;
      }
      iVar15 = *(int *)(&DAT_089ec138 + iVar1) + 1;
      *(int *)(&DAT_089ec138 + iVar1) = iVar15;
      if (iVar3 <= iVar15) {
        (&DAT_089ec110)[param_1 * 0x13] = uVar7 & 0xffefffff;
        *(undefined4 *)(&DAT_089ec138 + iVar1) = 0;
        if ((uVar7 & 0x10000) == 0) {
          if ((uVar7 & 0x20000) == 0) {
            if ((uVar7 & 0x40000) != 0) {
              uVar2 = *(undefined4 *)(&DAT_089ec374 + iVar1);
              (&DAT_089ec110)[param_1 * 0x13] = uVar7 & 0xffebffff;
              (&DAT_089ec114)[param_1 * 0x13] = uVar2;
            }
          }
          else {
            uVar2 = *(undefined4 *)(&DAT_089ec374 + iVar1);
            uVar4 = *(undefined4 *)(&DAT_089ec378 + iVar1);
            uVar5 = *(undefined4 *)(&DAT_089ec388 + iVar1);
            uVar8 = *(undefined4 *)(&DAT_089ec38c + iVar1);
            uVar9 = *(undefined4 *)(&DAT_089ec380 + iVar1);
            uVar10 = *(undefined4 *)(&DAT_089ec384 + iVar1);
            (&DAT_089ec110)[param_1 * 0x13] = uVar7 & 0xffedffff;
            (&DAT_089ec114)[param_1 * 0x13] = uVar2;
            *(undefined4 *)(&DAT_089ec118 + iVar1) = uVar4;
            *(undefined4 *)(&DAT_089ec128 + iVar1) = uVar5;
            *(undefined4 *)(&DAT_089ec12c + iVar1) = uVar8;
            *(undefined4 *)(&DAT_089ec120 + iVar1) = uVar9;
            *(undefined4 *)(&DAT_089ec124 + iVar1) = uVar10;
          }
        }
        else {
          uVar2 = *(undefined4 *)(&DAT_089ec374 + iVar1);
          uVar4 = *(undefined4 *)(&DAT_089ec378 + iVar1);
          uVar5 = *(undefined4 *)(&DAT_089ec360 + iVar1);
          uVar8 = *(undefined4 *)(&DAT_089ec364 + iVar1);
          uVar9 = *(undefined4 *)(&DAT_089ec388 + iVar1);
          uVar10 = *(undefined4 *)(&DAT_089ec38c + iVar1);
          uVar11 = *(undefined4 *)(&DAT_089ec380 + iVar1);
          uVar12 = *(undefined4 *)(&DAT_089ec384 + iVar1);
          (&DAT_089ec110)[param_1 * 0x13] = uVar7 & 0xffeeffff;
          (&DAT_089ec114)[param_1 * 0x13] = uVar2;
          *(undefined4 *)(&DAT_089ec118 + iVar1) = uVar4;
          *(undefined4 *)(&DAT_089ec100 + iVar1) = uVar5;
          *(undefined4 *)(&DAT_089ec104 + iVar1) = uVar8;
          *(undefined4 *)(&DAT_089ec128 + iVar1) = uVar9;
          *(undefined4 *)(&DAT_089ec12c + iVar1) = uVar10;
          *(undefined4 *)(&DAT_089ec120 + iVar1) = uVar11;
          *(undefined4 *)(&DAT_089ec124 + iVar1) = uVar12;
        }
      }
    }
    if (((&DAT_089ec110)[param_1 * 0x13] & 0x100) == 0) {
      iVar3 = *(int *)(&DAT_089ec130 + iVar1);
LAB_089846b4:
      iVar15 = ((*(int *)(&DAT_089ec104 + iVar1) * iVar3) / 0x7f) * (int)*psVar13;
      iVar3 = ((*(int *)(&DAT_089ec100 + iVar1) * iVar3) / 0x7f) * (int)*psVar13;
      iVar15 = iVar15 + ((uint)(iVar15 >> 0x1f) >> 0x14);
      iVar3 = iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x14);
    }
    else {
      if (((&DAT_089ec110)[param_1 * 0x13] & 0x200) == 0) {
        iVar3 = *(int *)(&DAT_089ec130 + iVar1);
        goto LAB_089846b4;
      }
      iVar3 = ((*(int *)(&DAT_089ec100 + iVar1) * *(int *)(&DAT_089ec130 + iVar1)) / 0x7f) *
              (int)param_3[iVar14 * 2];
      iVar15 = ((*(int *)(&DAT_089ec104 + iVar1) * *(int *)(&DAT_089ec130 + iVar1)) / 0x7f) *
               (int)(param_3 + iVar14 * 2)[1];
      iVar3 = iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x14);
      iVar15 = iVar15 + ((uint)(iVar15 >> 0x1f) >> 0x14);
    }
    psVar6 = (short *)(iVar14 * 4 + param_2);
    iVar3 = (int)*psVar6 + (iVar3 >> 0xc);
    if (0x7ffe < iVar3) {
      iVar3 = 0x7fff;
    }
    iVar15 = (int)psVar6[1] + (iVar15 >> 0xc);
    if (0x7ffe < iVar15) {
      iVar15 = 0x7fff;
    }
    iVar14 = iVar14 + 1;
    if (iVar3 < -0x8000) {
      iVar3 = -0x8000;
    }
    if (iVar15 < -0x8000) {
      iVar15 = -0x8000;
    }
    *psVar6 = (short)iVar3;
    psVar13 = psVar13 + 1;
    psVar6[1] = (short)iVar15;
    if (0x1b < iVar14) {
      return;
    }
  } while( true );
}


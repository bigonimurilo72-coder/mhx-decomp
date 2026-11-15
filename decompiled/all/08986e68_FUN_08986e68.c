// FUN_08986e68 @ 08986e68 (size 904)

undefined4 FUN_08986e68(void)

{
  byte *pbVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *local_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 *local_30;
  uint local_2c;
  
  if (*(char *)(DAT_089c9e38 + 0x30) == '\0') {
    FUN_089869e0();
  }
  iVar4 = DAT_089c9e38;
  pbVar1 = (byte *)(DAT_089c9e38 + 0xc);
  uVar7 = (uint)*pbVar1;
  uVar12 = *(undefined4 *)(DAT_089c9e38 + 4);
  *(undefined1 *)(DAT_089c9e38 + 0x31) = 1;
  uVar9 = *(undefined4 *)(iVar4 + 0x10);
  uVar8 = *(undefined4 *)(iVar4 + 0x14);
  uVar2 = *(undefined1 *)(iVar4 + 0x32);
  local_40 = *(undefined4 **)(iVar4 + 0x18);
  local_2c = uVar7 & 1;
  local_30 = local_40;
  if ((*pbVar1 & 1) != 0) {
    local_40 = (undefined4 *)*local_40;
    local_30 = (undefined4 *)(iVar4 + 0x1c);
  }
  piVar6 = (int *)*DAT_089c9eac;
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    cVar3 = (char)piVar6[1];
    piVar10 = (int *)0x0;
    do {
      piVar11 = piVar10;
      if (cVar3 == '\x01') {
LAB_0898702c:
        piVar6 = (int *)*piVar6;
      }
      else if (cVar3 == '\x04') {
        piVar6 = (int *)*piVar6;
      }
      else if (cVar3 == '\0') {
        if (piVar6[0x1a] == 0) {
          iVar4 = 1;
          if (piVar6[0x19] != 0) {
            iVar4 = FUN_08986764(piVar6[0x19],uVar12,uVar7,uVar9,uVar8,uVar2,&local_40,auStack_3c);
          }
          if (iVar4 == 0) {
            piVar6 = (int *)*piVar6;
          }
          else {
            if (piVar10 == (int *)0x0) {
              piVar11 = piVar6;
              local_34 = iVar4;
            }
            if (piVar6[0x19] != 0) break;
            piVar6 = (int *)*piVar6;
          }
        }
        else {
          piVar6 = (int *)*piVar6;
        }
      }
      else if (piVar10 == (int *)0x0) {
        if (cVar3 != '\x02') {
          if (cVar3 == '\x03') {
            DAT_089c9eac = piVar6;
            *(undefined1 *)(DAT_089c9e38 + 0x2f) = 1;
            FUN_08986a08();
            FUN_089879e8();
          }
          goto LAB_0898702c;
        }
        iVar4 = 0;
        if (piVar6[2] != 0) {
          iVar4 = FUN_08986764(piVar6[2],uVar12,uVar7,uVar9,uVar8,uVar2,0,auStack_38);
        }
        piVar11 = piVar6;
        if (iVar4 == 0) break;
        piVar6 = (int *)*piVar6;
        piVar11 = piVar10;
      }
      else {
        piVar6 = (int *)*piVar6;
      }
      if (piVar6 == (int *)0x0) break;
      cVar3 = (char)piVar6[1];
      piVar10 = piVar11;
    } while( true );
  }
  piVar6 = (int *)*DAT_089c9eac;
  if (piVar6 == piVar11) {
LAB_089870c4:
    if (piVar11 == (int *)0x0) {
      *(undefined1 *)(DAT_089c9e38 + 0x2f) = 1;
      FUN_08986a08();
      FUN_089879e8();
    }
    if (((char)piVar11[1] == '\0') && ((short)piVar11[0x1b] != DAT_089c9ea8)) {
      puVar5 = (undefined4 *)*piVar11;
      if (*(char *)(puVar5 + 1) != '\x01') {
        for (puVar5 = (undefined4 *)*puVar5; *(char *)(puVar5 + 1) != '\x01';
            puVar5 = (undefined4 *)*puVar5) {
        }
      }
      FUN_089865e4(puVar5);
      DAT_089c9ea8 = (short)piVar11[0x1b];
    }
    iVar4 = DAT_089c9e38;
    *DAT_089c9eac = (int)piVar11;
    *(undefined1 *)(iVar4 + 0x2f) = 1;
    if ((char)piVar11[1] == '\0') {
      DAT_08a35900 = local_34;
      if (local_2c == 0) {
        DAT_08a35908 = local_40;
      }
      else {
        *local_30 = local_40;
        DAT_08a35908 = local_30;
      }
      piVar11[0x1a] = iVar4;
      FUN_0898bf20(piVar11 + 2,1);
    }
    else if ((char)piVar11[1] == '\x02') {
      DAT_089c9eac = (int *)*DAT_089c9eac;
      FUN_089878a4();
    }
    return 0;
  }
  cVar3 = (char)piVar6[1];
  do {
    if (cVar3 == '\x01') {
      FUN_089865e4(piVar6,DAT_089c9ea8,0xffff);
      DAT_089c9ea8 = (short)piVar6[5];
LAB_089870b8:
      piVar6 = (int *)*piVar6;
    }
    else if (cVar3 == '\x04') {
      FUN_089858b0(piVar6);
      piVar6 = (int *)*piVar6;
    }
    else if (cVar3 == '\0') {
      if (piVar6[0x1a] != 0) {
        FUN_08986950();
        goto LAB_089870b8;
      }
      piVar6 = (int *)*piVar6;
    }
    else {
      piVar6 = (int *)*piVar6;
    }
    if (piVar6 == piVar11) goto LAB_089870c4;
    cVar3 = (char)piVar6[1];
  } while( true );
}


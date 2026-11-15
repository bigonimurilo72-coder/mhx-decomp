// FUN_0891998c @ 0891998c (size 624)

void FUN_0891998c(undefined2 param_1,undefined2 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined2 local_34;
  undefined2 local_32;
  
  local_80 = 0;
  FUN_0898c634(&local_7c,0,0x34);
  local_54 = 100;
  if (param_3 != (uint *)0x0) {
    uVar4 = *param_3;
    uVar5 = 1;
    if (uVar4 != 0) {
      local_38 = param_3[1];
      local_3c = param_3[2];
      local_40 = param_3[3];
      local_44 = param_3[4];
      local_48 = param_3[7];
      local_54 = 100;
      do {
        uVar3 = uVar4 & uVar5;
        uVar1 = local_5c;
        uVar2 = local_60;
        uVar6 = local_50;
        uVar7 = local_6c;
        uVar8 = local_70;
        uVar9 = local_64;
        uVar10 = local_68;
        uVar11 = local_4c;
        uVar12 = local_54;
        if ((int)uVar3 < 0x81) {
          if ((int)uVar3 < 0x20) {
            if ((int)uVar3 < 9) {
              switch(uVar3) {
              case 1:
                local_80 = local_38;
                break;
              case 2:
                local_7c = local_3c;
                break;
              case 4:
                local_78 = local_40;
                break;
              case 8:
                local_74 = local_44;
              }
            }
            else {
              uVar8 = param_3[5];
              if (uVar3 != 0x10) goto LAB_08919b7c;
            }
            goto switchD_08919ab8_caseD_3;
          }
          if ((int)uVar3 < 0x40) {
            uVar7 = param_3[6];
            if ((int)uVar3 < 0x21) goto switchD_08919ab8_caseD_3;
          }
          else {
            uVar10 = local_48;
            if (((int)uVar3 < 0x41) || (uVar9 = param_3[8], uVar10 = local_68, 0x7f < (int)uVar3))
            goto switchD_08919ab8_caseD_3;
          }
        }
        else {
          uVar11 = param_3[0xe];
          if ((((uVar3 != 0x2000) && (uVar6 = param_3[0xd], uVar11 = local_4c, uVar3 != 0x1000)) &&
              (uVar6 = local_50, uVar12 = param_3[0xc], uVar3 != 0x800)) &&
             ((uVar1 = param_3[10], uVar12 = local_54, uVar3 != 0x200 &&
              (uVar1 = local_5c, uVar2 = param_3[9], uVar3 != 0x100)))) goto LAB_08919b7c;
switchD_08919ab8_caseD_3:
          local_5c = uVar1;
          local_60 = uVar2;
          local_50 = uVar6;
          local_6c = uVar7;
          local_70 = uVar8;
          local_64 = uVar9;
          local_68 = uVar10;
          local_4c = uVar11;
          local_54 = uVar12;
        }
LAB_08919b7c:
        uVar4 = uVar4 & ~uVar5;
        uVar5 = uVar5 << 1;
      } while (uVar4 != 0);
    }
  }
  local_34 = param_2;
  local_32 = param_1;
  FUN_0891c944(param_1,param_2,&local_80);
  return;
}


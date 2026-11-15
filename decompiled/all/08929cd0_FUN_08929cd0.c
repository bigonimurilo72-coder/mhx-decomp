// FUN_08929cd0 @ 08929cd0 (size 576)

int FUN_08929cd0(undefined4 param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  byte *pbVar7;
  
  FUN_08929998();
  pbVar7 = param_2;
  if (param_4 != 0) {
    puVar5 = &DAT_08a343b0;
    uVar2 = 0;
    do {
      DAT_089e5244 = uVar2 + 1;
      *puVar5 = 0;
      puVar5 = &DAT_08a343b1 + uVar2;
      uVar2 = DAT_089e5244;
    } while ((int)DAT_089e5244 < 0xfee);
    DAT_089e5250 = 0xfee;
    DAT_089e5258 = 0;
    DAT_089e525c = 0;
  }
  while (param_3 != 0) {
    if (DAT_089e525c < 1) {
      if (-1 < DAT_089e525c) {
        DAT_089e5258 = DAT_089e5258 >> 1;
        if ((DAT_089e5258 & 0x100) == 0) {
          DAT_089e5254 = FUN_089299c8();
          DAT_089e5258 = DAT_089e5254 | 0xff00;
          param_3 = param_3 + -1;
        }
        DAT_089e525c = 1;
      }
    }
    else if (DAT_089e525c < 2) {
      param_3 = param_3 + -1;
      if ((DAT_089e5258 & 1) == 0) {
        DAT_089e5244 = FUN_089299c8();
        DAT_089e525c = 2;
      }
      else {
        DAT_089e5254 = FUN_089299c8();
        bVar1 = (byte)DAT_089e5254;
        *pbVar7 = bVar1;
        pbVar3 = &DAT_08a343b0 + DAT_089e5250;
        DAT_089e5250 = DAT_089e5250 + 1 & 0xfff;
        *pbVar3 = bVar1;
        DAT_089e525c = 0;
        pbVar7 = pbVar7 + 1;
      }
    }
    else if (DAT_089e525c < 3) {
      uVar2 = FUN_089299c8();
      uVar4 = DAT_089e5244 | (uVar2 & 0xf0) << 4;
      iVar6 = (uVar2 & 0xf) + 2;
      DAT_089e524c = 0;
      param_3 = param_3 + -1;
      DAT_089e5244 = uVar4;
      DAT_089e5248 = iVar6;
      do {
        bVar1 = (&DAT_08a343b0)[uVar4 + DAT_089e524c & 0xfff];
        DAT_089e5254 = (uint)bVar1;
        *pbVar7 = bVar1;
        (&DAT_08a343b0)[DAT_089e5250] = bVar1;
        DAT_089e524c = DAT_089e524c + 1;
        pbVar7 = pbVar7 + 1;
        DAT_089e5250 = DAT_089e5250 + 1 & 0xfff;
      } while (DAT_089e524c <= iVar6);
      DAT_089e525c = 0;
    }
  }
  FUN_089299e0();
  return (int)pbVar7 - (int)param_2;
}


// FUN_08986a1c @ 08986a1c (size 348)

void FUN_08986a1c(int param_1,int param_2,undefined1 param_3,int param_4,int param_5,
                 undefined1 param_6,int param_7,int param_8,int iStackX_0)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_089864c0(0xa4);
  *piVar2 = (int)DAT_089c9e38;
  DAT_089c9e38 = piVar2;
  piVar2[1] = param_1;
  piVar2[2] = param_2;
  *(undefined1 *)(piVar2 + 3) = param_3;
  piVar2[4] = param_4;
  piVar2[5] = param_5;
  *(undefined1 *)((int)piVar2 + 0x32) = param_6;
  piVar2[6] = param_7;
  piVar2[7] = 0;
  piVar2[9] = iStackX_0;
  piVar2[10] = 0;
  if (param_8 == 0) {
    iVar4 = *piVar2;
    piVar2[10] = piVar2[10] + 1;
  }
  else {
    *(int *)(iStackX_0 + 0x28) = *(int *)(iStackX_0 + 0x28) + 1;
    iVar4 = *piVar2;
  }
  *(char *)(piVar2 + 0xb) = (char)param_8;
  *(undefined1 *)((int)piVar2 + 0x2e) = 0;
  *(undefined1 *)((int)piVar2 + 0x2d) = 0;
  *(undefined1 *)((int)piVar2 + 0x2f) = 0;
  *(undefined1 *)((int)piVar2 + 0x31) = 0;
  *(undefined1 *)(piVar2 + 0xc) = 0;
  piVar2[0xd] = 0;
  *(undefined1 *)(piVar2 + 0xe) = 3;
  puVar3 = DAT_089c9eac;
  if (DAT_089c9eac != (undefined4 *)0x0) {
    cVar1 = *(char *)(DAT_089c9eac + 1);
    do {
      if (cVar1 == '\0') {
        if (puVar3[0x1a] == 0) break;
        puVar3 = (undefined4 *)*puVar3;
      }
      else {
        puVar3 = (undefined4 *)*puVar3;
      }
      if (puVar3 == (undefined4 *)0x0) break;
      cVar1 = *(char *)(puVar3 + 1);
    } while( true );
  }
  piVar2[8] = (int)puVar3;
  if ((iVar4 != 0) && (*(undefined4 **)(iVar4 + 0x20) == puVar3)) {
    FUN_08986950(piVar2);
  }
  return;
}


// FUN_0895a72c @ 0895a72c (size 220)

undefined4 FUN_0895a72c(undefined4 param_1,float *param_2,char param_3)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar4 = &DAT_089c8ab0;
  cVar3 = DAT_089c8ab1;
  cVar2 = DAT_089c8ab0;
  while (cVar2 != -1) {
    if (cVar2 == DAT_08a2784c) {
      if (cVar3 == '\0') {
        uVar1 = *(ushort *)(pcVar4 + 2);
LAB_0895a780:
        *param_2 = (float)uVar1;
        return 1;
      }
      if (cVar3 == param_3) {
        uVar1 = *(ushort *)(pcVar4 + 2);
        goto LAB_0895a780;
      }
    }
    cVar3 = pcVar4[5];
    cVar2 = pcVar4[4];
    pcVar4 = pcVar4 + 4;
  }
  if (DAT_08a27851 == '\0') {
    pcVar4 = &DAT_089c8ae0;
    cVar2 = DAT_089c8ae1;
    cVar3 = DAT_089c8ae0;
  }
  else {
    pcVar4 = &DAT_089c8aec;
    cVar2 = DAT_089c8aed;
    cVar3 = DAT_089c8aec;
  }
  do {
    if (cVar3 == -1) {
      return 0;
    }
    if (cVar3 == DAT_08a2784c) {
      if (cVar2 == '\0') {
        uVar1 = *(ushort *)(pcVar4 + 2);
LAB_0895a7ec:
        *param_2 = (float)uVar1;
        return 1;
      }
      if (cVar2 == param_3) {
        uVar1 = *(ushort *)(pcVar4 + 2);
        goto LAB_0895a7ec;
      }
    }
    cVar3 = pcVar4[4];
    cVar2 = pcVar4[5];
    pcVar4 = pcVar4 + 4;
  } while( true );
}


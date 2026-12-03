void censor(char *str) {
  for (int i = 0; 
    str[i] && str[i + 1] && str[i + 2]; 
    i++) {
    if (str[i] == 'f' && str[i + 1] == 'o' && str[i + 2] == 'o') {
      str[i] = 'x';
      str[i + 1] = 'x';
      str[i + 2] = 'x';
      i += 2;
    }
    
  }
}
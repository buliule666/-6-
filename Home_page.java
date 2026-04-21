import java.util.ArrayList;
import java.util.Random;
import java.util.Scanner;

public class Home_page {
    public static void main(String[] args) {
        ArrayList<User> user = new ArrayList<>();
        System.out.println("欢迎来到学生管理系统");
        System.out.println("1.登录");
        System.out.println("2.注册");
        System.out.println("3.忘记密码");
        System.out.println("请输入您的选择：");
        Scanner sc = new Scanner(System.in);
        while (true) {
            int choose = sc.nextInt();
            switch (choose) {
                case 1 -> {
                    login(user);
                    break;
                }
                case 2 -> {
                    register(user);
                    break;
                }
                case 3 -> {
                    forget_password(user);
                    break;
                }
                default -> System.out.println("输入错误 请重新输入");
            }
        }
    }

    public static void login(ArrayList<User> user) {
        System.out.println("登录");
        Scanner sc = new Scanner(System.in);
        System.out.println("请输入用户名：");
        String username = sc.next();
        int i = 0;
        if(user.size() == 0){
            System.out.println("用户库为空 请先注册");
            return;
        }else {
            for (; i < user.size(); i++) {
                if (user.get(i).getUsername().equals(username)) {
                    break;
                } else {
                    System.out.println("用户名不存在 请先注册");
                    return;
                }
            }
        }

        while(true){
            String verify_code = verify_code();
            System.out.println("验证码为："+verify_code);
            System.out.println("请输入验证码：");
            String verify_code_input = sc.next();
            if(verify_code_input.equals(verify_code)){
                System.out.println("验证码正确");
                break;
            }else{
                System.out.println("验证码错误 请重新输入");
            }
        }


        for(int j=0;j<3;j++){
            System.out.println("请输入密码：");
            String password = sc.next();
            if(password.equals(user.get(i).getPassword())){
                break;
            }else{
                System.out.println("密码错误 请重新输入");
                continue;
            }
        }
        System.out.println("登录成功");
    }

    public static ArrayList<User> register(ArrayList<User> user) {
        System.out.println("注册");
        System.out.println("请输入用户名：长度在3-15位之间");
        User s = new User();
        Scanner sc = new Scanner(System.in);
        loop:
        while (true) {
            loopfirst:
            while (true) {
                int numcount = 0;
                int lettercount = 0;
                String username = sc.next();
                s.setUsername(username);
                if (s.getUsername().length() < 3 || s.getUsername().length() > 15) {
                    System.out.println("用户名长度错误 请重新输入");
                } else {
                    for (int i = 0; i < s.getUsername().length(); i++) {
                        char c = s.getUsername().charAt(i);
                        if (c >= '0' && c <= '9') {
                            numcount++;
                        } else if (c >= 'a' && c <= 'z') {
                            lettercount++;
                        } else if (c >= 'A' && c <= 'Z') {
                            lettercount++;
                        } else {
                            break;
                        }
                    }
                    if ((numcount + lettercount) != s.getUsername().length()) {
                        System.out.println("用户名只能包含字母数字 您的输入包含其他字符 请重新输入");
                        break loopfirst;
                    }
                    if (numcount == 0 || lettercount == 0) {
                        System.out.println("用户名需要包含数字和字母");
                        break loopfirst;
                    }
                }
                break loop;
            }
        }


        while (true) {
            System.out.println("请第一次输入密码:");
            String firstPassword = sc.next();
            s.setPassword(firstPassword);
            System.out.println("请第二次输入密码:");
            String secondPassword = sc.next();
            if (firstPassword.equals(secondPassword)) {
                break;
            } else {
                System.out.println("两次输入密码不一致 请重新输入");
                continue;
            }
        }


        bloop:while(true) {
            aloop:while (true) {
                System.out.println("请输入身份证号码：");
                String id_card = sc.next();
                s.setId_card(id_card);
                if (s.getId_card().length() != 18) {
                    System.out.println("身份证号码长度错误 请重新输入");
                    continue;
                } else {
                    for (int i = 0; i < s.getId_card().length(); i++) {
                        char c = s.getId_card().charAt(i);
                        if (i == 0) {
                            if (c == '0') {
                                System.out.println("身份证号码错误 请重新输入");
                                break aloop;
                            }
                        } else if (i == 17) {
                            if (c == 'X' || c == 'x' || (c >= '0' && c <= '9')) {
                            } else {
                                System.out.println("身份证号码错误 请重新输入");
                                break aloop;
                            }
                        } else if (i >= 1 && i <= 17) {
                            if (c >= '0' && c <= '9') {
                            } else {
                                System.out.println("身份证号码错误 请重新输入");
                                break aloop;
                            }
                        }
                    }
                    break bloop;
                }

            }

        }

        // 验证手机号是否重复
        while(true) {
            int num = 0;
            System.out.println("请输入手机号：");
            String id_phone = sc.next();
            s.setId_phone(id_phone);
            if (s.getId_phone().length() != 11) {
                System.out.println("手机号长度小于11位 请重新输入");
                continue;
            }
            if (s.getId_phone().charAt(0) == '0') {
                System.out.println("手机号错误 请重新输入");
                continue;
            }
            for (int i = 0; i < s.getId_phone().length(); i++) {
                char c = s.getId_phone().charAt(i);
                if (c < '0' || c > '9') {
                    num++;
                }
            }
            if (num == 0) {
                break;
            }else{
                System.out.println("手机号包含非数字字符 请重新输入");
            }
        }
        user.add(s);
        System.out.println("注册成功");
        return user;
    }

    public static void forget_password(ArrayList<User> user) {
        System.out.println("忘记密码");
        Scanner sc = new Scanner(System.in);
        System.out.println("请输入用户名：");
        String username = sc.next();
        int i = 0;
        for(;i<user.size();i++){
            if(user.get(i).getUsername().equals(username)){
                break;
            }else{
                System.out.println("用户名不存在 请先注册");
                return;
            }
        }
        System.out.println("请输入身份证号码：");
        String id_card = sc.next();
        if(user.get(i).getId_card().equals(id_card)){

        }else{
            System.out.println("身份证号码错误 信息不匹配");
            return;
        }
        System.out.println("请输入手机号：");
        String id_phone = sc.next();
        if(user.get(i).getId_phone().equals(id_phone)){

        }else{
            System.out.println("手机号错误 信息不匹配");
            return;
        }
        System.out.println("请重新输入密码");
        String newPassword = sc.next();
        user.get(i).setPassword(newPassword);
        System.out.println("密码修改成功");
    }

    public static String verify_code() {
        Random r =new Random();
        String code = "";
        String end_code = "";

        int num_code = r.nextInt(10);

        for(int i=0;i<4;i++){
            String l_letter_code = (char)(r.nextInt(26)+'a')+"";
            String b_letter_code = (char)(r.nextInt(26)+'A')+"";
            String arr[] = {l_letter_code,b_letter_code};
           int num = r.nextInt(2);
           code = arr[num]+code;
        }
        //0m0n0b0v0

        String middle [] = new String[4];
        for(int i=0;i<4;i++) {
            middle[i] = code.charAt(i)+"";
        }

        String [] arr_let = middle;
        String [] arr_code ={"",arr_let[0],"",arr_let[1],"",arr_let[2],"",arr_let[3],""};
        //0 2 4 6 8
        int [] arr_index = {0,2,4,6,8};
        int index =  r.nextInt(arr_index.length);
        arr_code[arr_index[index]] = num_code+"";
        for(int i=0;i<arr_code.length;i++){
            end_code += arr_code[i];
        }
        return end_code;
    }
}

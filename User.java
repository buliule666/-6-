public class User {
    private String username;
    private String password;
    private String id_card;
    private String  id_phone;

    public User(){}

    public User(String username,String password,String id_card,String id_phone){
        this.username = username;
        this.password = password;
        this.id_card = id_card;
        this.id_phone = id_phone;
    }

    public void setUsername(String username){
        this.username = username;
    }

    public String getUsername(){
        return username;
    }

    public void setPassword(String password){
        this.password = password;
    }

    public String getPassword(){
        return password;
    }

    public void setId_card(String id_card){
        this.id_card = id_card;
    }

    public String getId_card(){
        return id_card;
    }

    public void setId_phone(String id_phone){
        this.id_phone = id_phone;
    }

    public String getId_phone(){
        return id_phone;
    }
}
